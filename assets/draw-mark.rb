# Pixel art on an 80 x 64 grid. Run assets/render-mark to export all sizes.
colors = { white: '#faf8f2', steel: '#a8a8a6', dark: '#48484b', ink: '#0e0e0e',
           red: '#ff2447', shade: '#a10e2b', light: '#ff7180' }
paths = Hash.new { |h,k| h[k] = +'' }
64.times do |y|
  row = 80.times.map do |x|
    # Staggered screen for the shaded facets.
    dot = (x+y).even?
    c = nil
    edge = ((y-31).abs * 0.60).round
    d = [x,79-x].min - edge
    if (y-31).abs + d*0.55 <= 27 && d.between?(0,6)
      c = d == 6 || (d >= 4 && dot) ? :steel : :white
    end

    # Local axes run from the guard toward the point and across the bevel.
    x += 4 # Shift the dagger left to clear the upper right bracket.
    t = (y-23)*0.916 - (x-46)*0.4
    u = (x-46)*0.916 + (y-23)*0.4
    a = u.abs
    if t.between?(-23,-2) && a <= 3.7
      c = if a > 2.7
            u < 0 ? :white : :steel
          elsif (t+u*0.55)%5 < 1.5
            :steel
          else
            :ink
          end
    end
    if (t+21).abs < 3 && a < 5 && (t+21).abs + a < 6.5
      c = t < -21 || u < -2 ? :white : (dot ? :dark : :steel)
    end
    if t.between?(1,40)
      w = [3.8,(40-t)*0.43].min
      if a <= w
        c = if u < 0 || a > w-1.1
              :white
            elsif u < w*0.63
              dot ? :dark : :steel
            else
              :steel
            end
        # Uneven blood line across the blade, with flecks on the clean steel.
        stain = t + u*1.65 + Math.sin(u*1.8)*3 + Math.sin(t*1.7)
        if stain > 26 || (stain > 21 && dot) || (t-18)**2+(u-3)**2 < 2
          c = u > 0 && a < w-1 && dot ? :shade : :red
          c = :light if u < -w+1 && t < 36
        end
      end
    end
    # Swept quillons and a central collar.
    if a <= 12 && (t - (a/12.0)**3*2).abs < 2.2
      c = t < (a/12.0)**3*2+0.6 ? :white : :steel
    end
    if a+t.abs < 5
      c = a+t.abs < 2.5 ? :red : :white
    end
    if (x == 36 && y.between?(47,59)) || (x-36)**2+(y-60)**2 <= 3 ||
       (x.between?(39,40) && y.between?(42,51)) || (x == 40 && y==54)
      c = :red
    end
    c
  end
  x = 0
  row.chunk { |pixel| pixel || :empty }.each do |color,run|
    n = run.size
    paths[color] << "M#{x} #{y}h#{n}v1h-#{n}z" unless color == :empty
    x += n
  end
end
puts '<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 96 96">',
     '  <title>Bloodpath</title>',
     '  <rect width="96" height="96" rx="20" fill="#0e0e0e"/>',
     '  <g id="mark" transform="translate(8 16)" shape-rendering="crispEdges">'
paths.each { |k,path| puts %Q(    <path fill="#{colors.fetch(k)}" d="#{path}"/>) }
puts '  </g>', '</svg>'

## Your turn

A danger alarm stays audible until a technician arrives. There is no reset event in this exercise. Draw the four possibilities for Quiet or Ringing paired with danger true or false. Which answers differ from the beacon's toggle rule?

In next_alarm, start ringing whenever danger is present. Once ringing, **keep ringing** even if the next reading is safe. An alarm that has never detected danger stays quiet.

In My code start quiet. Follow the first danger reading, the next safe reading and a second danger reading. Which call would reveal an accidental toggle? Run tests.

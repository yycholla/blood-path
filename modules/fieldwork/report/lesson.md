## Your turn

The next crew wants a one-line summary of a sensor log. Open Input in the app or press i in the terminal. On paper, record each line, the running count and the running sum. Predict the report before running anything.

In report, accept **one positive whole number per line**. Trim each line. Ignore blanks, malformed numbers, negatives and zero. Count repeated readings separately. Assume the sum fits u64.

Return text in the form "2 samples / 15 total". Keep the word samples even for one reading. The test reads the file. Your function receives only text.

In My code, compare Sample and input.txt. Find the first line where your result differs from your paper trace. Run tests and explain how an empty file and a file of entirely invalid readings can produce the same report.

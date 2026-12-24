## Your turn

A receiver gets channel requests as text. On paper trace " 4 ", "0", "10" and "fog" through three steps. Can you read a number? Is it allowed? What should the screen show?

In decode, trim the text and parse an unsigned number. Channels **1 through 9 inclusive** give Signal.Live with the channel number. Use Signal.Lost for anything else. Match the signal to produce "channel 4" for channel 4 or "offline" for a lost signal.

In My code compare ? with 0. Both should show the same message for different reasons. Try 9 and 10, then run tests. Include the spaces around the first test input when tracing it.

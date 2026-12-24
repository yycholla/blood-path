## Your turn

A monitor records two intervals per window. An interval must be from **1 through 60** seconds. Predict the window length or failure for 0, 1, 59, 60 and 61.

In window, call positive and pass its failure on. Reject intervals above 60 with std.Malformed { at: 0 }. For a valid interval, return twice its length. Keep the helper and fails list unchanged.

Compare 59, 60 and 61 in My code. Which limit does the helper already enforce? Run tests. Explain why the fallback numbers belong in the tests rather than in window.

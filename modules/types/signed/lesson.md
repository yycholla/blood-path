The lift starts on floor 2 and stops on floor 5. If all you record is three floors of travel, the trip back looks exactly the same. A mechanic needs to know which way the lift moved.

## Give direction a sign

For a count of passengers, u64 works well. For movement, let positive numbers mean up and negative numbers mean down. The type **i64** holds whole numbers on both sides of zero, including zero itself. We call that a signed integer.

Imagine a building where the lobby is floor 0 and the first basement is floor -1. A minus sign directly in front of a number makes it negative. Between two values it means subtract.

```blood
pub fn up() -> i64 {
    5 - 2
}
```

Read the end floor first. Five minus two gives 3. Now reverse the trip. Predict the sign before you count the floors.

```blood
pub fn down() -> i64 {
    2 - 5
}
```

Two minus five gives -3. Both floors are above ground, yet the change is negative. A u64 cannot hold that answer.

## Cross the lobby

```blood
pub fn travel(start: i64, end: i64) -> i64 {
    end - start
}
```

Try travel(-1, 2) on paper. From the basement, count one step to the lobby and two more to floor 2. The lift went up three floors. Subtracting a negative starting point adds that distance.

What if the lift doors reopen on the same floor? The end and start cancel, even in the basement.

## Your turn

In change, the first input is the earlier temperature and the second is the later one. Return the change in degrees. A fall needs a **negative answer**.

Predict the direction for 5 to 2, -4 to 3 and -2 to -2. In My code compare the middle reading with the two ends. Run tests. In the terminal, save and press Enter to test.

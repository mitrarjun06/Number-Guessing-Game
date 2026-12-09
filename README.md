# Number-Guessing-Game
# Number Guessing Game (CLI)

A command-line Number Guessing Game written in modern C++ (`C++17`). The computer randomly picks a secret number between **1** and **100**, and your goal is to guess it before running out of chances based on your chosen difficulty level.

## Features

* **Difficulty Levels:** Choose between Easy (10 chances), Medium (5 chances), or Hard (3 chances).
* **Modern Random Generation:** Uses C++ `<random>` (`std::random_device`, `std::mt19937`, and `std::uniform_int_distribution`) to ensure an unbiased, uniform distribution between 1 and 100.
* **Directional Hints:** Tells you whether the secret number is greater or less than your guess after every attempt.
* **Input Validation:** Safely handles non-numeric entries and out-of-range numbers without penalizing your remaining chances.

## Prerequisites

* A C++ compiler supporting **C++17** or later (`g++`, `clang++`, or MSVC).

## How to Play

1. Launch the program to view the welcome message and game rules.
2. Select a difficulty level when prompted:
   * `easy` — **10** chances
   * `medium` — **5** chances
   * `hard` — **3** chances
3. Enter a number between `1` and `100` on each turn.
4. Follow the hints (`greater` or `less`) to narrow down the target number before your chances reach zero.

## Example Output

```text
=== Number Guessing Game ===
Rules:
1. I have picked a number between 1 and 100.
2. Choose a difficulty to set your number of chances.
3. After each guess, I'll tell you if the number is greater or less.
4. Win by guessing it before your chances run out.

Select difficulty (easy / medium / hard): medium

Chance 1 of 5 — Enter your guess (1-100): 50
The number is greater than 50.

Chance 2 of 5 — Enter your guess (1-100): 75
The number is less than 75.

Chance 3 of 5 — Enter your guess (1-100): 63
Congratulations! You guessed it in 3 attempts!
```

## License

This project is open source and available under the [MIT License](LICENSE).

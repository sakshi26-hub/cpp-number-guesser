# C++ Number Guesser

A simple console game written in C++. The computer picks a random number between 1 and 100, and you try to guess it. After each guess you're told whether you're too high or too low.

## Concepts used
- Random number generation (`<random>`)
- Loops and conditionals
- Input validation

## Build and run

Requires a C++11 (or newer) compiler such as g++ or clang++.

```bash
g++ -std=c++11 main.cpp -o guesser
./guesser
```

On Windows (MinGW):

```bash
g++ -std=c++11 main.cpp -o guesser.exe
guesser.exe
```

## Sample output

```
=== Number Guessing Game ===
I'm thinking of a number between 1 and 100.
Your guess: 50
Too high! Try again.
Your guess: 25
Too low! Try again.
Your guess: 37
Correct! You got it in 3 attempt(s).
```

## Ideas for improvement
- Add difficulty levels (different ranges)
- Limit the number of attempts
- Track a high score
- Ask to play again

## License
MIT

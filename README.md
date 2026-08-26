# Simple Calculator (C)

A command-line calculator built in C that handles basic math 
(+, -, *, /) and doesn't crash on bad input.

## What it does
- Takes two numbers and an operator from the user
- Handles invalid input (like typing letters instead of numbers) 
  by asking again instead of crashing
- Catches divide-by-zero and shows a friendly message instead of 
  breaking
- Lets you do multiple calculations in a row without restarting

## How to run it
gcc calculator.c -o calculator
./calculator

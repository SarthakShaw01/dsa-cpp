# **00-basics: Notes**

## **What this module is about**

This module covers basic C++ programs using input, output, variables and calculations.\
It also introduces arrays, loops, type conversion and simple conditions.

## **Programs in this folder**

| File                     | What it does                                                              |
| ------------------------ | ------------------------------------------------------------------------- |
| ascai.cpp                | Finds the position of an uppercase alphabet character using ASCII values. |
| percentage.cpp           | Calculates percentage from 5 subject marks.                               |
| printfract.cpp           | Finds the fractional part of a real number.                               |
| squareofagivennumber.cpp | Calculates the square of a number.                                        |
| sum2num.cpp              | Adds two numbers.                                                         |

## **Key concepts**

- ASCII: Uppercase A to Z have values 65 to 90. Subtracting 64 gives positions 1 to 26.
- Arrays: `marks[5]` stores marks of 5 subjects.
- Loop: `for` repeats input and addition for all 5 subjects.
- Percentage: `(sum / 500.0) * 100`. Using `500.0` gives decimal division.
- Type conversion: Converting `float` to `int` removes the decimal part.
- Fractional part: Subtracting the integer value from the original number gives the remaining fraction.
- Square: `num * num`.
- Sum: `x + y`.

## **How I solved it (thinking process)**

1. First I take input using `cin`.
2. Then I store the values in variables or an array.
3. I perform the required calculation.
4. Finally, I display the result using `cout`.

## **Mistakes I made**

- No clear coding mistakes are visible in these programs.
- `ascai.cpp` accepts uppercase characters only.
- `printfract.cpp` adjusts negative values before finding the fractional part.

## **Things to remember**

- Array indexing starts from 0, so 5 elements use indexes 0 to 4.
- Use `500.0` instead of `500` to avoid integer division.
- Type conversion from `float` to `int` truncates towards zero.
- For negative inputs, `printfract.cpp` adjusts the integer value before calculating the fractional part.
- ASCII position formula for uppercase letters: `ch - 64`.

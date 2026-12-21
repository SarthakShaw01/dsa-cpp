\# \*\*01-conditions: Notes\*\*



\## \*\*What this module is about\*\*



This module is about making decisions in C++ using conditional statements.\\

We use `if`, `else if` and `else` to execute different blocks depending on conditions.



\## \*\*Programs in this folder\*\*



| File           | What it does                                                                           |

| -------------- | -------------------------------------------------------------------------------------- |

| nesterIf.cpp   | Checks whether a positive number is divisible by 3 or 5 but not by 15 using nested if. |

| profitLoss.cpp | Calculates profit, loss or no profit/no loss using cost price and selling price.       |

| vowelConso.cpp | Checks whether an entered character is a vowel, consonant or not an English alphabet.  |



\## \*\*Key concepts\*\*



\- `if`: Executes code when a condition is true.

\- `else`: Executes code when the if condition is false.

\- `else if`: Checks another condition if the previous one is false.

\- Nested if: Using an if statement inside another if statement.

\- `\&\&`: Returns true when both conditions are true.

\- `||`: Returns true when at least one condition is true.

\- `!`: Reverses a condition.

\- `%`: Gives the remainder after division.

\- ASCII: Used to check whether a character belongs to the English alphabet (A-Z: 65-90, a-z: 97-122).

\- `==`: Checks equality, while `=` assigns a value.



\## \*\*How I solved it (thinking process)\*\*



1\. First I took input from the user.

2\. Then I checked the required conditions using if statements.

3\. I used nested if or else-if wherever multiple decisions were needed.

4\. Finally, I displayed the appropriate result.



\## \*\*Mistakes I made\*\*



\- Used `\&` instead of `\&\&` in the logical condition in nesterIf.cpp.

\- Used `=` instead of `==` when checking equality.

\- Forgot to handle invalid characters while checking vowels.



\## \*\*Things to remember\*\*



\- Conditions inside if must be written inside parentheses.

\- Use `\&\&` for AND and `||` for OR.

\- Use `==` for comparison, not `=`.

\- Check positive, negative and zero cases separately when required.

\- Always consider invalid inputs when working with characters.

\- `else if` helps check multiple conditions in sequence.


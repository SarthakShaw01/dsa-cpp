\# \*\*00-basics: Notes\*\*\
\
\## \*\*What this module is about\*\*\
\
This module covers basic C++ programs using input, output, variables and calculations.\\\
It also introduces arrays, loops, type conversion and simple conditions.\
\
\## \*\*Programs in this folder\*\*\
\
\| File                       | What it does                                                        |\
\| -------------------------- | ------------------------------------------------------------------- |\
\| ascai.cpp                  | Finds the position of an uppercase alphabet character using ASCII values. |\
\| percentage.cpp             | Calculates percentage from 5 subject marks.                        |\
\| printfract.cpp             | Finds the fractional part of a real number.                         |\
\| squareofagivennumber.cpp   | Calculates the square of a number.                                  |\
\| sum2num.cpp                | Adds two numbers.                                                   |\
\
\## \*\*Key concepts\*\*\
\
\- Variables: Used to store data such as numbers and characters.\
\- Data types: \`int\` stores integers, \`float\` stores decimal values and \`char\` stores characters.\
\- \`cin\`: Takes input from the user.\
\- \`cout\`: Displays output.\
\- ASCII: Uppercase A to Z have values 65 to 90. Subtracting 64 gives positions 1 to 26.\
\- Arrays: \`marks[5]\` stores marks of 5 subjects using indexes 0 to 4.\
\- Loop: \`for\` repeats input and addition for all 5 subjects.\
\- Percentage: \`(sum / 500.0) \* 100\`. Using \`500.0\` gives decimal division.\
\- Type conversion: Converting \`float\` to \`int\` removes the decimal part towards zero.\
\- Fractional part: Subtracting the integer value from the original number gives the remaining fraction.\
\- Square: \`num \* num\`.\
\- Sum: \`x + y\`.\
\
\## \*\*How I solved it (thinking process)\*\*\
\
1\. First I declared the required variables.\
2\. Then I took input using \`cin\`.\
3\. I stored the values in variables or an array.\
4\. I performed the required calculation.\
5\. Finally, I displayed the result using \`cout\`.\
\
\## \*\*Mistakes I made\*\*\
\
\- No clear coding mistakes are visible in these programs.\
\- \`ascai.cpp\` accepts uppercase characters only.\
\- \`printfract.cpp\` adjusts negative values before finding the fractional part.\
\
\## \*\*Things to remember\*\*\
\
\- Array indexing starts from 0, so 5 elements use indexes 0 to 4.\
\- Use \`500.0\` instead of \`500\` to avoid integer division.\
\- Type conversion from \`float\` to \`int\` truncates towards zero.\
\- For negative inputs, \`printfract.cpp\` adjusts the integer value to calculate the fractional part.\
\- ASCII position formula for uppercase letters: \`ch - 64\`.\
\- Always choose the correct data type for calculations.

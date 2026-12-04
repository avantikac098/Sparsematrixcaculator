📊 Sparse Matrix Operations in C

Store Less. Process Smart. Understand Easily.

"Language" (https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
"Concept" (https://img.shields.io/badge/Concept-Data%20Structures-purple?style=for-the-badge)
"Operations" (https://img.shields.io/badge/Operations-Addition%20%7C%20Transpose-green?style=for-the-badge)
"Status" (https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)

A simple C project that represents matrices using only their non-zero elements and performs addition and transpose.

---

📌 1. About the Project

Imagine a matrix containing 100 elements, but 90 of them are zero.

Storing every zero takes unnecessary space. A Sparse Matrix solves this problem by storing only non-zero elements along with their row and column positions.

This project takes two matrices from the user and performs three main operations:

1. Displays both matrices in sparse form.
2. Adds two sparse matrices.
3. Finds the transpose of the first sparse matrix.

«In simple words: Instead of storing all matrix elements, we store only useful (non-zero) elements.»

🎯 2. Project Objectives

- Understand sparse matrix representation.
- Reduce unnecessary storage of zero elements.
- Perform addition using sparse representations.
- Find the transpose of a sparse matrix.
- Practise functions, arrays, loops and conditional statements in C.

---

🧩 3. Modules / Functions Used

This project is divided into four main functions. Each function has a separate responsibility.

Module / Function| Responsibility
"main()"| Takes input, creates sparse representations and calls other functions.
"display()"| Displays sparse matrices in row-column-value format.
"addition()"| Adds two sparse matrices and stores the result.
"transpose()"| Finds the transpose of the first sparse matrix.

Module 1: main()

Role: Main Control Module

- Declares arrays for input matrices, transpose and sum.
- Takes the number of rows and columns.
- Reads both matrices.
- Stores only non-zero elements in triplet form.
- Calls display(), addition() and transpose().

Module 2: display()

Role: Output Module

void display(int a[MAX][3], int n)

- Receives a sparse matrix and its non-zero count.
- Prints column headings.
- Displays the header and stored elements.

Module 3: addition()

Role: Calculation Module

void addition(int a[MAX][3], int b[MAX][3], int sum[MAX][3])

- Checks whether both matrices have the same dimensions.
- Compares row and column positions.
- Adds values when positions match.
- Copies elements that appear in only one matrix.
- Skips entries whose resulting value is zero.

Module 4: transpose()

Role: Matrix Transformation Module

void transpose(int a[MAX][3], int t[MAX][3])

- Interchanges the number of rows and columns.
- Scans the original matrix column by column.
- Swaps row and column positions.
- Stores the transpose in row-major order.

---

🔄 4. Complete Project Flowchart

flowchart TD
    A([START]) --> B[main]
    B --> C[/Enter rows and columns/]
    C --> D[/Input first matrix/]
    D --> E[Convert to triplet form]
    E --> F[/Input second matrix/]
    F --> G[Convert to triplet form]
    G --> H[Display both matrices]
    H --> I[addition: Check dimensions]
    I --> J{Same dimensions?}
    J -- No --> K[Print addition not possible]
    J -- Yes --> L[Add matching positions]
    L --> M[Store sum in triplet form]
    K --> N[Transpose first matrix]
    M --> N
    N --> O[Display transpose]
    O --> P([END])

---

🔗 5. Module Communication / Program Architecture

The "main()" function controls the complete program and passes arrays to other functions.

flowchart TD
    A["main()"] --> B["display(a, count)"]
    A --> C["display(b, count)"]
    A --> D["addition(a, b, sum)"]
    A --> E["transpose(a, t)"]
    D --> F["sum array"]
    E --> G["transpose array"]
    F --> H["display(sum, count)"]
    G --> I["display(t, count)"]

Note: These are user-defined functions written in the same C source file. They are not separate external libraries.

---

🧮 6. Sparse Matrix Representation

This project uses Triplet Representation.

Every non-zero element is stored using three values:

"[Row, Column, Value]"

The first row is special. It stores:

"[Total Rows, Total Columns, Number of Non-Zero Elements]"

Example: Original Matrix

0  0  5
0  8  0
3  0  0

Triplet Representation

Row| Column| Value
3| 3| 3
0| 2| 5
1| 1| 8
2| 0| 3

The first row is the header: 3 rows, 3 columns and 3 non-zero elements.

Why is this useful?

Zero values are not stored in the triplet data rows.

---

➕ 7. How Does Matrix Addition Work?

Suppose we have:

Matrix A

1  0  3
0  2  0

Matrix B

0  4  1
5  0  0

Result (A + B)

1  4  4
5  2  0

The "addition()" function compares positions in both sorted triplet lists:

- If a position appears only in A, copy its value.
- If a position appears only in B, copy its value.
- If a position appears in both, add the values.
- If the result is zero, do not store that entry.

---

🔁 8. How Does Transpose Work?

Transpose means changing rows into columns and columns into rows.

Original Matrix

1  0  0
0  2  0
0  0  3

Transpose Matrix

1  0  0
0  2  0
0  0  3

For every stored element:

"[row, column, value]"

Becomes:

"[column, row, value]"

The program scans columns of the original matrix in order, so the resulting triplet entries are arranged by their new row.

---

🖥️ 9. Sample Input and Output

Input

Enter number of rows and columns: 3 3

Enter first matrix:
0 0 5
0 8 0
3 0 0

Enter second matrix:
1 0 0
0 2 0
0 0 4

First Sparse Matrix

Row    Column    Value
3      3         3
0      2         5
1      1         8
2      0         3

Second Sparse Matrix

Row    Column    Value
3      3         3
0      0         1
1      1         2
2      2         4

Addition Result

Row    Column    Value
3      3         5
0      0         1
0      2         5
1      1         10
2      0         3
2      2         4

Transpose of First Matrix

Row    Column    Value
3      3         3
0      2         3
1      1         8
2      0         5

---

🛠️ 10. Technologies and Concepts Used

Technology / Concept| Usage
C Language| Entire project
"stdio.h"| Input and output
2D Arrays| Store triplet representations
User-defined Functions| Modular programming
For Loops| Input, display and transpose
While Loops| Sparse matrix addition
If-Else| Conditions and comparisons
Sparse Matrix| Efficient data representation

External Libraries Used

No external libraries are used.

The only header file included is:

#include <stdio.h>

All four functions are written by the programmer.

---

▶️ 11. How to Run the Project

Step 1: Save the Source File

Save your program as:

sparse_matrix.c

Step 2: Open Terminal

Navigate to the folder containing your C file.

Step 3: Compile

gcc sparse_matrix.c -o sparse_matrix

Step 4: Run

Windows:

sparse_matrix.exe

Linux / macOS:

./sparse_matrix

---

📁 12. Project Structure

Sparse-Matrix-Operations/
│
├── sparse_matrix.c
│
└── README.md

---

⏱️ 13. Time Complexity

Let:

- "r" = Number of rows
- "c" = Number of columns
- "p" = Non-zero elements in Matrix A
- "q" = Non-zero elements in Matrix B

Operation| Time Complexity
Input and conversion| O(r × c)
Display| O(p)
Addition| O(p + q)
Transpose| O(c × p)

Note: Transpose takes O(c × p) time because the program scans all stored elements for every original column.

---

⚠️ 14. Important Notes and Limitations

- Addition is possible only when both matrices have identical dimensions.
- The program uses "#define MAX 100".
- Row 0 is reserved for the header.
- Therefore, each sparse matrix can safely store a maximum of 99 non-zero elements.
- Matrix dimensions must fit the declared array limits.
- The program takes input at runtime but does not use dynamic memory allocation such as "malloc()".
- Addition expects triplet entries in row-major order, which is produced by the input loops.

---

🎓 15. Viva Questions

<details>
<summary><b>1. What is a sparse matrix?</b></summary>A matrix in which most elements are zero. It stores only non-zero values and their positions to save storage.

</details><details>
<summary><b>2. Which representation is used?</b></summary>Triplet representation, which stores row, column and value.

</details><details>
<summary><b>3. Which functions are used?</b></summary>main(), display(), addition() and transpose().

</details><details>
<summary><b>4. Which header file is used?</b></summary>stdio.h, which provides printf() and scanf().

</details><details>
<summary><b>5. Is dynamic memory allocation used?</b></summary>No. The program uses fixed-size arrays. Input is provided at runtime, but malloc() and free() are not used.

</details><details>
<summary><b>6. Why is the first row special?</b></summary>It stores the total number of rows, columns and non-zero elements. It is called the header row.

</details><details>
<summary><b>7. What happens if matrix dimensions are different?</b></summary>The addition function prints that addition is not possible and sets sum[0][2] to -1.

</details><details>
<summary><b>8. What is transpose?</b></summary>Transpose interchanges rows and columns. In triplet representation, row and column values are swapped.

</details>---

👨‍💻 16. Author

Your Name

- GitHub: "Your GitHub Profile" (https://github.com/YOUR-USERNAME)

---

<div align="center">⭐ Thanks for Visiting My Project!

Keep Learning • Keep Practising • Keep Building

</div>

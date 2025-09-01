# Hashira Placements Assignment

## Overview
This repository contains the C++ solution for the Hashira Placement Assignment.  
The task is to read polynomial roots provided in **JSON format** with arbitrary number bases, convert them to decimal, and compute the **constant term** of the polynomial.

---

## Project Structure

HashiraDrive/
│
├─ main.cpp # C++ program solving the assignment
├─ testcase1.json # Sample JSON input 1
├─ testcase2.json # Sample JSON input 2
└─ nlohmann/json.hpp # JSON library header


---

## How It Works

1. **Read JSON input:** The program reads roots from a JSON file, where each root has:
   - `base`: the number system of the value (binary, octal, decimal, hex, etc.)
   - `value`: the root value in that base  

2. **Convert base to decimal:** Each root is converted to decimal using the `baseToDecimal` function.  

3. **Compute constant term:** Using the first `k` roots, the program computes the constant term of the polynomial using the formula:

constantTerm = (-1)^k * (product of k roots)


---

## Compilation & Running

1. Make sure the `json.hpp` library is in `nlohmann/json.hpp` inside the project folder.  

2. Open terminal / PowerShell in the project folder and run:

```bash
g++ main.cpp -o program.exe -I .
```
Run the program with a JSON file:
.\program.exe testcase1.json
.\program.exe testcase2.json

Sample Output

Testcase 1: Constant term of polynomial: -336
Testcase 2: Constant term of polynomial: 1769403172549969612

Notes

Handles missing keys in JSON safely.

Converts values from any base (2, 3, 6, 8, 10, 12, 15, 16) to decimal.

Only C++ is used (Python is not allowed).

Ready for submission and interview discussion.

Author

Parv Baweja
Hashira Placement Assignment – 2025


---

If you want, I can also **write a 1-minute explanation script** you can use in the interview to **talk through your code confidently**.  

Do you want me to do that next?


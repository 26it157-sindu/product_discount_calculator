Product Discount Calculator

A console-based billing application developed using the C programming language. It calculates product purchase amounts, applies automatic discounts based on predefined discount slabs, generates customer bills, and stores bill history using file handling.

Features

- Supports up to 50 products per customer.
- Calculates individual product amounts automatically.
- Applies discounts based on purchase amount.
- Generates formatted customer bills.
- Validates product prices and quantities.
- Stores bill records using file handling.
- Supports billing for multiple customers.

Discount Structure

Purchase Amount| Discount
Below ₹1,000| 0%
₹1,000 – ₹1,999.99| 5%
₹2,000 – ₹4,999.99| 10%
₹5,000 – ₹9,999.99| 15%
₹10,000 and above| 20%

Technologies Used

- C Programming
- Dev-C++
- GCC Compiler
- File Handling

Concepts Implemented

- Structures
- Arrays
- Functions
- Loops
- Conditional Statements
- Input Validation
- String Handling
- File Handling

How to Run

1. Clone the repository

git clone https://github.com/26it157-sindu/product_discount_calculator.git

2. Open the project folder

cd product_discount_calculator

3. Compile the program

gcc src/product_discount.c -o product_discount

4. Execute the program

Windows:

product_discount.exe

Bill History

The program uses a text file named "bill_history.txt" to store generated bills.

- Uses append mode (""a"").
- Automatically creates the file when required.
- Preserves previously generated bills.
- Does not require an external database.

Project Structure

Product-Discount-Calculator/
│
├── src/
│   └── product_discount.c
│
├── docs/
│   ├── discount_slabs.txt
│   └── sample_output.txt
│
├── data/
│   └── README.md
│
├── README.md
└── .gitignore

Learning Outcomes

- Practised fundamental C programming concepts.
- Developed a modular program using functions.
- Implemented discount calculation logic.
- Learned file handling for storing bill records.
- Gained experience in organising a programming project.

Future Enhancements

- Customer details management.
- Date and time on bills.
- GST calculation.
- Product management options.
- Database integration.

Author

Sinduja

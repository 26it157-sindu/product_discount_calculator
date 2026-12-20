Bill History Storage

Storage Method

This project uses file handling in C to store generated customer bills.

File Name: "bill_history.txt"

File Mode: Append mode (""a"")

How It Works

1. Customer enters product details.
2. The program calculates the total amount.
3. The applicable discount is calculated.
4. The final bill is displayed.
5. The bill is saved in "bill_history.txt".

Important Notes

- The history file is automatically created when the program runs.
- New bills are added without deleting previous records.
- No external database is required.
- The file is generated in the program's working directory.
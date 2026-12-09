# Expense Tracker
A command-line expense tracker in C++ that saves entries to expenses.csv and prints totals from the terminal.

## Overview and Problem Solved
Tracking small daily expenses across scattered notes makes it hard to see where money goes or check spending for one category. This program stores entries in a plain CSV file and lets you print either all saved expenses or a filtered category total from the command line.

## Technologies Used
- C++17
- g++ compiler
- File I/O (<fstream>) and <iomanip> formatting

## Key Features
- Append new expenses with a category, dollar amount, and multi-word note to expenses.csv
- Print all recorded items and the total amount spent
- Filter the summary output by a single category name

## Build and Run

Compile and run with g++:

bash
g++ -std=c++17 -Wall -Wextra -o expense_cli main.cpp
./expense_cli add food 8.50 lunch wrap
./expense_cli summary
./expense_cli summary food

## Example Usage
> ./expense_cli add food 8.50 lunch wrap
Added expense
> ./expense_cli add transit 2.00 bus fare
Added expense
> ./expense_cli summary
[food] $8.50 - lunch wrap
[transit] $2.00 - bus fare
Total: $10.50

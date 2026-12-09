# Expense-Tracker
Command-line C++ tool that logs expenses to a CSV file and prints spending summaries. This program stores entries in a plain CSV file and lets you print either all saved expenses or a filtered category total from the command line.

## Build and Run

Compile and run with g++:

g++ -std=c++17 -Wall -Wextra -o expense_cli main.cpp
./expense_cli add food 8.50 lunch wrap
./expense_cli summary
./expense_cli summary food

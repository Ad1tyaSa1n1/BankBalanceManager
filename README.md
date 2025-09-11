# Bank Balance Manager

A simple C++ console application that allows users to manage their bank accounts. Users can check balances, deposit, withdraw funds, and view transaction history.

## Features

- Create multiple bank accounts
- Deposit and withdraw money
- View current balance for each account
- See transaction history
- Simple text-based menu interface

## Technologies

- Language: C++
- Standard Library

## How to Run

1. Clone the repository:
   ```
   git clone https://github.com/Ad1tyaSa1n1/BankBalanceManager.git
   ```
2. Compile using g++:
   ```
   g++ -o BankBalanceManager main.cpp
   ```
3. Run the program:
   ```
   ./BankBalanceManager
   ```

## Example Usage

```
Welcome to Bank Balance Manager!

1. Create Account
2. Deposit
3. Withdraw
4. Show Balance
5. Transaction History
6. Exit

Enter your choice: 1
Enter account name: JohnDoe
Account created!

Enter your choice: 2
Enter account name: JohnDoe
Enter amount to deposit: 1000
Deposit successful!

Enter your choice: 4
Enter account name: JohnDoe
Current balance: $1000
```

## Project Structure

- `main.cpp` - Main application logic
- `Account.h`, `Account.cpp` - Account class implementation
- `Transaction.h`, `Transaction.cpp` - Transaction record logic

## Future Improvements

- Add file-based persistence (save data between runs)
- Implement password protection for accounts
- Add interest calculation options

## Author

[Ad1tyaSa1n1](https://github.com/Ad1tyaSa1n1)

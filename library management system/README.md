# Library Management System

A simple C++ terminal project for managing library books. It lets users add books, view the book list, issue books, and return them.

## Features

- Add a book with its ID and title
- View all books and their status
- Issue an available book
- Return an issued book
- Show a menu in the terminal

## Concepts Used

- Classes and objects
- Encapsulation
- Inheritance
- Polymorphism
- Arrays, functions, loops, and conditions

## Requirements

- A C++ compiler, such as `g++`
- A terminal or command prompt

## Compile and Run

Save the source code as `main.cpp`.

### Windows with g++

Open a terminal in the folder containing `main.cpp`, then run:

```bash
g++ main.cpp -o library
.\library.exe
```

### Linux or macOS

```bash
g++ main.cpp -o library
./library
```

## How to Use

1. Run the program.
2. Choose an option from the menu:
   - `1` to add a book
   - `2` to view books
   - `3` to issue a book
   - `4` to return a book
   - `5` to exit
3. Enter the requested book ID or title when prompted.
4. The program displays a message for each action.

## Note

Books are stored temporarily while the program is running. The data is not saved after the program closes.

## Author

Aamir Jamal  
25DCS7001
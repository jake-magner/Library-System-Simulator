Library System Simulator

This project is a simple library data simulation written in C++. The goal was to build a basic system that can manage adding books to the library which contains their Name, Author, and ISBN. The program also allows you to remove books from the collection, search for a certain book, and print a sorted list of the books. This project gave me the chance to work with nodes further . It also gave me a chance to practice core software design ideas. Especially linked list manipulation, pointer-based data structures, and clean separation between data representation and list operations.

Features

This simulator has all functions you'd expect from a simplistic library system. This includes:

Storing Books with their title, ISBN number, and author in the library

A way to look up books in the library along with how many copies exist

Removal of books from the library

Functionality to print each existing book in the library sorted by alphabetical order

Ability to exit the program quickly

This occurs through an interface that prompts the user to input numbers with actions that correspond to them. With numbers 0-4 causing actions and strings outside those parameters will redisplay the prompt. 

How It Works

When you run the program, you’re shown a menu with 5 options:

0 - Exit 
1 - insert_node() 
2 - removeBook() 
3 - searchBook() 
4 - printSortedLibrary()

Option Details

0 — Exit Closes the program.

1 — Add a Book, You’ll be asked for:

The title of the book

The ISBN number

The author of the book

2 — Remove Book enter a title, and if the book exists, the program will remove it from the library.

3 — Search for a Book enter a title, and the amount of copies in the library will be displayed.

4 — Display a sorted list of Books, will return a list of books ordered alphabetically.

How to Compile and Run

To build and run the program:

g++ *.cpp ./a.out

No extra dependencies are required beyond a C++ compiler.

Concepts Used

This project was a good chance to practice and reinforce:

The use and manipulation of linked lists data structures

Node creation and pointer manipulation

management of classes and structs to create a system for "books" and the "library"

inclusion of a basic search and sort algorithm

Clean organization of class responsibilities

Possible Improvements

If I come back to this project, I’d consider adding features like:

A further developed UI system

A method to search for a book based on it's ISBN number or author

Inlcusion of library accounts where the user would have their own account with a collection of books they have and when to return them.
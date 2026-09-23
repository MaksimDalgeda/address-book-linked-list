# Linked List Address Book

## Overview

This project implements a simple address book in C using a singly linked list.

Each address entry contains:

- Name
- Surname
- Email
- Phone Number

The application provides an interactive menu that allows the user to manage address book records.

## Features

- Display all records in the address book.
- Add a new address to the end of the list.
- Insert a new address at a specified position.
- Delete an address by position.
- Delete the entire address book.
- Find an address by position.
- Search addresses by name, surname, email, or phone number.
- Load default records from `addresses.csv`.

## CSV Support

At startup, the program looks for a file named:

```text
~/addresses.csv
```

in the home directory of the user who started the program.

If the file exists, address records are loaded into the linked list. The program continues to operate normally if the file is not found.

## Project Structure

```text
.
├── main.c
├── linked_list.c
├── linked_list.h
├── addresses.csv
└── README.md
```

The linked list implementation is stored in a separate source file as required.

## Example Record

```text
John,Doe,john.doe@example.com,+37060000000
```

## Build

```bash
gcc main.c linked_list.c -o address_book
```

## Run

```bash
./address_book
```

## Technologies

- C
- Singly Linked List
- CSV File Processing
- Dynamic Memory Allocation

# Bank Management System – C++

### From Structured Programming to Object-Oriented Design — A C++ Banking System with Client Management, Transactions, User Management, and Currency Exchange.

## Overview

This project is an object-oriented implementation of a C++ console-based Bank Management System.

It builds upon an earlier structured-programming implementation, redesigning the application around classes and objects to improve modularity, code organization, and reusability.

The application provides functionality for managing clients and users, performing banking transactions, and managing currencies with exchange-rate conversion.

It uses a menu-driven interface and text files for persistent data storage.

## Features

### 1. Client Management

- Display all registered clients.
- Add new client accounts.
- Delete existing client accounts.
- Update client information.
- Search for clients.
- Prevent duplicate account numbers.

### 2. Banking Transactions

- Deposit money into client accounts.
- Withdraw money from client accounts.
- Transfer money between accounts.
- View individual account balances.
- Display clients' balances.
- Calculate the total balances across accounts.
- Record and display transaction information.

### 3. User Management

- Register new users.
- Display registered users.
- Add, update, and delete user accounts.
- Search for users.
- Manage user permissions.
- Authenticate users through the login interface.
- Maintain login and registration records.

### 4. Currency Management

- Display available currencies.
- Search for currencies by currency code.
- Search for currencies by country.
- Check whether a currency exists.
- Retrieve currency exchange rates.
- Update currency exchange rates.
- Convert amounts from a selected currency to USD.
- Convert amounts between different currencies.

### 5. Currency Exchange

The currency functionality provides a reusable conversion mechanism based on USD exchange rates.

For example, given two currencies:

- Convert the original amount into USD.
- Convert the USD amount into the target currency using its exchange rate.

The conversion logic is implemented within the `clsCurrency` class.

## Object-Oriented Architecture

The application is organized around classes, with each class responsible for a specific part of the system.

### Core Classes

| Class | Responsibility |
|---|---|
| `clsClient` | Represents and manages client information and account operations. |
| `clsUser` | Represents users and manages user-related information and permissions. |
| `clsCurrency` | Manages currency information, exchange rates, searching, updating, and conversion. |
| `clsString` | Provides reusable string manipulation operations. |
| `clsUtil` | Provides shared utility functionality. |
| `clsInputValidate` | Handles input validation. |
| `clsScreen` | Provides common screen functionality. |

### Screen Classes

The application uses dedicated screen classes to organize its menu-driven interface and user interactions.

Examples include:

- `clsLoginScreen`
- `clsMainScreen`
- `clsClientsListScreen`
- `clsAddNewClientScreen`
- `clsUpdateClientScreen`
- `clsDeleteClientScreen`
- `clsDepositScreen`
- `clsWithdrawScreen`
- `clsTransferScreen`
- `clsTransactionScreen`
- `clsUsersListScreen`
- `clsManageUsersScreen`
- `clsCurrenciesListScreen`
- `clsCurrencyExchangeMainScreen`
- `clsCurrencyCalculatorScreen`

This organization separates screen-related responsibilities from the application's core entities and operations.

## Data Persistence

The application uses text files to store and retrieve information.

**Storage files include:**

- `Clients.txt` – Client records.
- `Users.txt` – User records.
- `Currencies.txt` – Currency information and exchange rates.
- `LoginRegister.txt` – Login and registration records.

The application uses file input/output operations to load, search, update, and save records.

### Object Serialization

The `clsCurrency` implementation demonstrates how objects can be converted into text records and reconstructed from stored data.

Its internal operations include:

- Converting a text line into a `clsCurrency` object.
- Converting a currency object into a text line.
- Loading currency records from a file.
- Saving updated currency records to a file.

## Key Object-Oriented Concepts

- **Classes and Objects:** Representing clients, users, currencies, and application screens.
- **Encapsulation:** Managing private data members through public methods.
- **Abstraction:** Exposing operations through class interfaces while keeping internal implementation details private.
- **Static Members:** Providing class-level operations for retrieving and searching currency records.
- **Constructors:** Initializing objects with their required data.
- **Modularity:** Separating application responsibilities into dedicated classes.
- **Code Reusability:** Reusing common functionality across different parts of the application.

## Technical Implementation

**Language:** C++

**Programming Paradigm:** Object-Oriented Programming

**Standard Libraries:**
- `<iostream>`
- `<fstream>`
- `<string>`
- `<vector>`

**Custom Dependencies:**
- `clsString.h`
- `clsUtil.h`
- `clsInputValidate.h`
- Other shared application classes.

**Data Storage:** Text files

**Application Type:** Console-based application

## What This Is Not

This project is not a production banking platform or a real financial service.

It is a C++ application demonstrating how a banking system can be structured using object-oriented programming principles, reusable classes, and file-based data persistence.

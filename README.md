# 📚 Stack-Template

A **generic Stack Data Structure** implemented in **C++** using **Templates**, supporting multiple data types — `int`, `char`, `float`, `double`, and `string` — all within a single unified program.

---

## 📋 Table of Contents

- [About](#about)
- [Features](#features)
- [Project Structure](#project-structure)
- [Concepts Used](#concepts-used)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Menu Options](#menu-options)
- [Stack Operations](#stack-operations)
- [Sample Output](#sample-output)
- [Author](#author)

---

## 📖 About

Stack-Template demonstrates the power of **C++ Templates** by implementing a reusable `Stack` class that works seamlessly with any data type. Instead of writing separate stack implementations for `int`, `char`, `float`, etc., a single templated class handles all of them. It also features a **smart invalid-input handler** that exits gracefully after 3 wrong attempts.

---

## ✨ Features

- 🔢 Supports **5 data types** — `int`, `char`, `float`, `double`, `string`
- ➕ **Push** — Insert elements onto the stack
- ➖ **Pop** — Remove the top element
- 📋 **Display** — View all current stack elements
- 🔄 **Continue or Reset** existing stack between sessions
- ⚠️ **Overflow & Underflow** detection with colored terminal alerts
- 🚫 **3-strike invalid input** system with auto-exit
- 🎨 **ANSI color-coded** terminal output for better readability

---

## 📁 Project Structure

```
Stack-Template/
├── stack.cpp       # Full implementation — Stack class + template functions + main menu
├── run             # Compiled binary / run script
└── README.md       # Project documentation
```

---

## 🧠 Concepts Used

| Concept | Description |
|---|---|
| **C++ Templates** | Generic `Stack<T>` class works for any data type |
| **Template Functions** | `fun(FUN &t)` handles menu logic for any stack type |
| **Static Members** | `Stack<T>::count` tracks invalid input attempts |
| **ANSI Escape Codes** | Colored output for errors, warnings, and menus |
| **Stack Logic** | Manual array-based stack with `top` pointer |
| **OOP** | Encapsulated class with public methods |

---

## 🚀 Getting Started

### Prerequisites

- Linux terminal
- g++ compiler

```bash
sudo apt install g++
```

### Clone the Repository

```bash
git clone https://github.com/NaveenkumarAnnadurai/Stack-Template.git
cd Stack-Template
```

### Compile

```bash
g++ stack.cpp -o stack
```

### Run

```bash
./stack
```

---

## 🖥️ Usage

On running the program, you'll see a **main menu** to choose your data type:

```
-------STACK USING TEMPLATE-------
1.Int  2.Char  3.Float  4.Double  5.String  6.Exit
Enter the option :
```

After selecting a type, you'll enter the **stack operations menu**:

```
1.Push  2.Pop  3.Display  4.Main_menu
```

If the stack already has data from a previous session, you'll be prompted:

```
1.Continue old stack   2.New stack
```

---

## 📌 Menu Options

| Option | Data Type | Description               |
|--------|-----------|---------------------------|
| 1      | `int`     | Launch integer stack      |
| 2      | `char`    | Launch character stack    |
| 3      | `float`   | Launch float stack        |
| 4      | `double`  | Launch double stack       |
| 5      | `string`  | Launch string stack       |
| 6      | —         | Exit the program          |

---

## ⚙️ Stack Operations

| Operation | Behavior |
|-----------|----------|
| **Push**  | Adds element to top; shows **Stack Overflow** if full (size = 5) |
| **Pop**   | Removes top element; shows **Stack Underflow** if empty |
| **Display** | Prints all elements; shows **Stack Empty** if nothing to display |

> Stack size is fixed at **5 elements** (`#define size 5`)

---

## 🖼️ Sample Output

```
-------STACK USING TEMPLATE-------
1.Int  2.Char  3.Float  4.Double  5.String  6.Exit
Enter the option : 1

Int stack application ready to use
1.Push  2.Pop  3.Display  4.Main_menu
1
Enter the data: 42

1.Push  2.Pop  3.Display  4.Main_menu
3
***************************
42
***************************
```

---

## 👨‍💻 Author

**Naveen Kumar A**
- GitHub: [@NaveenkumarAnnadurai](https://github.com/NaveenkumarAnnadurai)
- Role: Firmware Engineer

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).

---

> ⭐ If you found this helpful, give it a star on GitHub!

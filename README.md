# 🧮 Arbitrary Precision Calculator (APC)

An **Arbitrary Precision Calculator** developed using C programming to perform arithmetic operations on large integers that exceed the range of standard C data types.

This project uses a **Doubly Linked List** data structure to store and process individual digits of large numbers, enabling arithmetic calculations without relying on built-in large integer data types.

## 🚀 Features

- **Addition (+)** – Perform addition of large integers.
- **Subtraction (-)** – Perform subtraction of large integers.
- **Multiplication (*)** – Multiply large integers using digit-by-digit multiplication.
- **Division (/)** – Perform division of large integers.
- **Sign Handling** – Handle positive and negative operands in addition and subtraction.
- **Number Comparison** – Compare two large numbers to determine which is greater or whether they are equal.
- **Dynamic Memory Allocation** – Allocate memory dynamically for storing individual digits.
- **Doubly Linked List** – Store and process large numbers using linked list nodes.

## 🛠️ Technologies & Concepts

- C Programming
- Data Structures
- Doubly Linked List
- Dynamic Memory Allocation
- Pointers
- Structures
- Functions
- Command-Line Arguments
- Arithmetic Algorithms
- Memory Management

## 📂 Project Structure

```text
Arbitrary-Precision-Calculator/
│
├── main.c                 # Main program and input validation
├── apc.h                  # Header file and function declarations
├── addition.c             # Addition operation
├── subtraction.c          # Subtraction operation
├── multiplication.c       # Multiplication operation
├── division.c             # Division operation
├── compare.c              # Number comparison
├── insert_at_first.c      # Insert digit at beginning
├── insert_at_last.c       # Insert digit at end
├── insert_digit.c         # Convert operands into linked lists
├── print_list.c           # Display the result
└── README.md              # Project documentation
```

## ⚙️ How to Compile and Run

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Navigate to the project directory**

```bash
cd "Arbitrary Precision Calculator"
```

**3. Compile the source files**

```bash
gcc *.c -o apc
```

**4. Run the application**

```bash
./apc 12345678901234567890 + 98765432109876543210
```

For Windows:

```bash
apc.exe 12345678901234567890 + 98765432109876543210
```

## 📌 Supported Operations

| Operator | Operation |
|---|---|
| `+` | Addition |
| `-` | Subtraction |
| `*` | Multiplication |
| `/` | Division |

### Example

**Input:**

```bash
./apc 12345678901234567890 + 98765432109876543210
```

**Output:**

```text
111111111011111111100
```

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing arithmetic operations on large integers.
- Understanding and implementing Doubly Linked Lists.
- Performing dynamic memory allocation.
- Working with pointers and structures.
- Developing arithmetic algorithms using linked lists.
- Implementing number comparison and sign handling.
- Understanding memory management in C.
- Improving logical thinking and problem-solving skills.

## 👩‍💻 Author
Tharani
C Programming | Embedded Systems Enthusiast

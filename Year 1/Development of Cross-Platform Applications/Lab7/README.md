# Lab 7 — Calculator and Unit Testing

## Description

This laboratory work is dedicated to developing a **graphical calculator application** using the Qt framework and performing unit testing with **Qt Test**.

The project consists of two main components:

* **Calculator Application** — a graphical calculator that supports basic arithmetic operations.
* **Unit Tests** — a set of automated tests verifying the correctness of the calculator's mathematical operations.

The main goal is to practice GUI development, separate application logic from the user interface, and verify program functionality through automated testing.

---

## Task 1 — Calculator Implementation

### Tools

* C++17
* Qt 6
* Qt Widgets
* `QMainWindow`
* `QPushButton`
* Qt Signals and Slots

### Problem Statement

Develop a graphical calculator that allows users to perform basic arithmetic operations through an interactive interface.

The calculator supports the following operations:

* Addition (`+`)
* Subtraction (`-`)
* Multiplication (`×`)
* Division (`÷`)

### Additional Features

The application also provides several additional controls:

* **AC** — clears the current calculation and resets the selected operation.
* **Decimal Point** — allows entering floating-point numbers.
* **Plus/Minus** — changes the sign of the currently displayed number.
* **Equals** — performs the selected arithmetic operation and displays the result.

The calculator uses Qt Signals and Slots to connect button interactions with the corresponding application functions.

---

## Task 2 — Calculator Class

### Tools

* C++
* Classes and Methods
* Basic Arithmetic Operations

### Problem Statement

Implement a separate `Calculator` class responsible for performing mathematical operations.

The class provides four methods:

| Method | Description |
|---|---|
| `add(a, b)` | Adds two numbers. |
| `sub(a, b)` | Subtracts the second number from the first. |
| `mul(a, b)` | Multiplies two numbers. |
| `div(a, b, ok)` | Divides the first number by the second. |

The division method additionally uses a boolean reference parameter to indicate whether the operation was successful.

Division by zero is handled explicitly, preventing an invalid mathematical operation.

Separating the calculation logic from the graphical interface makes the application easier to maintain and test.

---

## Task 3 — Unit Testing

### Tools

* Qt Test
* `QTest`
* `QCOMPARE`
* `QVERIFY`

### Problem Statement

Create a separate unit test suite to verify the correctness of the `Calculator` class.

The tests are implemented using the Qt Test framework.

### Test Cases

| Test | Description | Expected Result |
|---|---|---|
| `testAddition()` | Tests addition of two numbers. | `2 + 3 = 5` |
| `testSubtraction()` | Tests subtraction of two numbers. | `5 - 2 = 3` |
| `testMultiplication()` | Tests multiplication of two numbers. | `3 × 4 = 12` |
| `testDivision()` | Tests division of two numbers. | `10 / 2 = 5` |
| `testDivisionByZero()` | Tests division by zero. | Operation fails. |

### Testing Assertions

The test suite uses two main Qt Test assertions:

* **`QCOMPARE`** — compares the actual result with the expected value.
* **`QVERIFY`** — checks whether a given condition is true.

The tests are executed independently of the graphical interface, directly verifying the methods of the `Calculator` class.

---

## Implementation Details

### Application Architecture

The project separates the graphical interface and mathematical logic into different components:

* `MainWindow` — manages the calculator interface and user interactions.
* `Calculator` — performs arithmetic operations.
* `TestCalculator` — contains automated unit tests.

### Error Handling

Division by zero is handled using a boolean status parameter.

When the divisor is zero, the calculation is marked as unsuccessful and the graphical interface displays an error message instead of a numerical result.

### Signal and Slot Mechanism

Qt Signals and Slots are used to handle button clicks.

Numeric buttons share a common handler, while arithmetic operation buttons use a separate handler to select the required calculation.

---

## Purpose of the Lab

The purpose of this laboratory work is to:

* Develop graphical applications using Qt Widgets.
* Practice working with Qt Signals and Slots.
* Understand the separation of business logic and user interface.
* Implement basic arithmetic operations using C++ classes.
* Handle exceptional mathematical cases.
* Learn the fundamentals of unit testing.
* Use Qt Test to automate verification of program functionality.

---

## Conclusion

During this laboratory work, a graphical calculator was developed using C++ and Qt Widgets.

The application supports basic arithmetic operations, decimal number input, sign changing, and calculation resetting.

The mathematical functionality was separated into a dedicated `Calculator` class, making it possible to test the application logic independently of the graphical interface.

A separate unit test suite was implemented using Qt Test to verify addition, subtraction, multiplication, division, and division by zero.

As a result, the laboratory provided practical experience in GUI development, object-oriented programming, error handling, and automated unit testing.
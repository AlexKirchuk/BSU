# Lab 4 — Inheritance and Polymorphism

## Description

This laboratory work is dedicated to **object-oriented programming in C++** and the use of the Qt framework for graphical representation of geometric figures.

The lab consists of two tasks demonstrating:

* **Class inheritance**
* **Abstract classes and virtual functions**
* **Static data members**
* **Runtime polymorphism**
* **Graphical rendering using Qt Widgets**

The goal is to practice object-oriented programming principles by implementing a hierarchy of geometric figures.

---

## Task 1 — Geometric Figures and Inheritance

### Tools

* C++ Standard Library
* Qt framework
* `QWidget`
* `QPainter`

### Problem Statement

Implement a base class `Figure` representing a geometric figure and two derived classes:

* `Rectangle`
* `Triangle`

The base class stores the geometric parameters `a` and `h`.

Each derived class must implement the following functionality:

* Calculate the area of the figure using `square()`
* Calculate the perimeter using `perimeter()`
* Display information about the figure using `show()`
* Draw the figure in a Qt window

The `MyWidget` class is responsible for graphical representation using `QPainter`.

The task demonstrates inheritance and specialization of common functionality in derived classes.

---

## Task 2 — Abstract Classes and Polymorphism

### Tools

* C++ Standard Library
* Qt framework
* `std::vector`
* Virtual functions
* `QWidget`
* `QPainter`

### Problem Statement

Extend the geometric figure hierarchy by making the base class `Figure` abstract.

The abstract class must define pure virtual methods for:

* Calculating the area
* Calculating the perimeter
* Displaying figure information
* Drawing the figure

The derived classes `Rectangle` and `Triangle` must provide their own implementations of these methods.

Additional requirements include:

* Use static data members to store shared information about created figures
* Register created objects in the base class constructor
* Implement a method for displaying information about registered figures
* Store pointers to derived objects in a `std::vector<Figure*>`
* Demonstrate runtime polymorphism by calling virtual methods through base-class pointers
* Display geometric figures in separate Qt windows

The task demonstrates abstract classes, static members, virtual destructors, and dynamic dispatch.

---

## Purpose of the Lab

* Understand inheritance and class hierarchies in C++
* Practice designing abstract base classes
* Learn to use virtual and pure virtual functions
* Understand static data members and their initialization
* Apply runtime polymorphism
* Combine object-oriented programming with Qt Widgets
* Implement basic graphical rendering using `QPainter`

---

## Conclusion

This laboratory work demonstrates the practical application of object-oriented programming principles in C++. It covers inheritance, abstract classes, static members, and runtime polymorphism through the implementation of a geometric figure hierarchy. Qt Widgets and `QPainter` are used to provide graphical representations of the implemented figures.
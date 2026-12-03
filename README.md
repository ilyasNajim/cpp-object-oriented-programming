# C++ Object-Oriented Programming

![Language](https://img.shields.io/badge/language-C%2B%2B-00599C)
![Paradigm](https://img.shields.io/badge/paradigm-OOP-informational)

A collection of practical C++ exercises designed to build a solid understanding of Object-Oriented Programming (OOP), from class design to object relationships and memory management.

## Overview

This repository applies core OOP concepts to concrete problems. Its goal is to strengthen C++ programming skills and improve problem-solving through hands-on practice.

## Concepts Covered

| Concept | Focus |
|---|---|
| Classes and Objects | Modeling entities with attributes and behavior |
| Encapsulation | Protecting data and controlling access to it |
| Constructors and Destructors | Managing the object lifecycle |
| Copy Constructors | Controlling how objects are duplicated |
| References | Accessing objects without copying them |
| Composition and Aggregation | Building objects from, or linking them to, other objects |
| Dynamic Memory Management | Allocating and releasing memory with `new` and `delete` |
| Object Relationships | Designing how classes interact |

## Exercise: Enterprise Project Management

A simple management application that models how a company organizes its employees, projects, and departments.

| Class | Responsibility |
|---|---|
| `Employe` | Manages employee information and salaries |
| `Projet` | Manages projects, budgets, and project managers |
| `Departement` | Manages departments and their main projects |

### Class Relationships

```mermaid
classDiagram
    direction LR
    Departement --> Projet : main project
    Projet --> Employe : project manager
```

## Getting Started

### Prerequisites

- A C++ compiler such as [GCC](https://gcc.gnu.org/) or [Clang](https://clang.llvm.org/)
- [Git](https://git-scm.com/)

### Installation

```bash
git clone https://github.com/<your-username>/<your-repository>.git
cd <your-repository>
```

### Build and Run

From the folder containing the exercise's source files:

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o app
./app
```

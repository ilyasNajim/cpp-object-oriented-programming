# C++ Object-Oriented Programming

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/Paradigm-Object--Oriented-1F6FEB?style=flat-square)

A collection of practical C++ exercises for learning and applying Object-Oriented Programming (OOP). Each exercise is a small, complete program that puts one group of concepts into practice.

## Exercise: Enterprise Project Management

A console application that models a small company with three collaborating classes:

| Class | Responsibility |
| :-- | :-- |
| `Employe` | Stores an employee's ID, name and monthly salary. Can raise the salary by a percentage and compute the annual salary. |
| `Projet` | Stores a project's code, name and budget, and holds a reference to its project manager (an `Employe`). Can check whether a given amount of expenses fits in the budget. |
| `Departement` | Stores a department's code and name, and owns its main project. Can check the project budget, raise the manager's salary and report the manager's annual cost. |

### Class diagram

```mermaid
classDiagram
    class Employe {
        -int matricule
        -string nom
        -double salaire
        +getSalaire() double
        +augmenterSalaire(double pourcentage)
        +calculerSalaireAnnuel() double
        +afficher()
    }
    class Projet {
        -int code
        -string nom
        -double budget
        -Employe chefProjet
        +setBudget(double budget)
        +getChefProjet() Employe
        +calculerBudgetRestant(double depenses) double
        +estBudgetSuffisant(double depenses) bool
        +afficherSalaireChef()
        +afficher()
    }
    class Departement {
        -int code
        -string nom
        -Projet projetPrincipal
        +verifierBudget(double depenses) bool
        +augmenterSalaireChef(double pourcentage)
        +calculerCoutAnnuelChef() double
        +afficher()
    }
    Departement *-- Projet : owns
    Projet o-- Employe : managed by
```

`Departement` owns its `Projet` (composition), while `Projet` only refers to an `Employe` that exists independently (aggregation).

## Concepts covered

| Concept | Where it appears |
| :-- | :-- |
| Classes and objects | `Employe`, `Projet`, `Departement` |
| Encapsulation | Private attributes, public methods |
| Constructors | Default and parameterized constructors, member initializer lists |
| Copy constructor | `Departement(const Departement&)` |
| Destructor | `~Departement()` prints a message when the object is destroyed |
| References | `Projet` stores an `Employe&`; `getChefProjet()` returns a reference |
| Composition and aggregation | `Departement` contains a `Projet`; `Projet` refers to an `Employe` |
| Dynamic memory | `new` and `delete` on an `Employe` pointer |
| Arrays of objects | An array of three `Employe` |
| `const` correctness | `getSalaire() const`, `const Projet&` parameter |

## What the program does

The `main` function runs one scenario from start to finish:

1. Creates employees: one on the stack, one with `new` (released with `delete`), and an array of three.
2. Displays their information.
3. Creates a project managed by the first employee, then a department that holds that project.
4. Checks whether 80,000 of expenses fits in the project's budget of 100,000.
5. Raises the project manager's salary by 10% through the department, and prints the new annual salary.

### Sample output

```text
le code de departement est :10
le nom de departement est :Informatique
Les informations du projet principal :
le code de projet est :100
le nom de projet est :Application ERP
le budget de projet est :100000
le salaire mensuel de son chef est :9000

Budget suffisant


Nouveau salaire annuel : 118800 DH
departement detruit
```

The project holds a reference to the manager, so the 10% raise applied through the department changes the original `Employe` object: the monthly salary goes from 9,000 to 9,900, which gives an annual salary of 118,800 DH.

## Build and run

Requirements: a C++ compiler with C++17 support (for example `g++`).

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o enterprise
./enterprise
```

On Windows, run `enterprise.exe` instead of `./enterprise`.

## Possible improvements

- Split each class into a header (`.h`) and a source (`.cpp`) file
- Replace raw `new` / `delete` with smart pointers such as `std::unique_ptr`
- Mark the display methods as `const`

## Author

**Ilyas Najim**, engineering student at EMSI

[LinkedIn](https://www.linkedin.com/in/ilyas-najim-050215359/) · [GitHub](https://github.com/ilyasNajim)

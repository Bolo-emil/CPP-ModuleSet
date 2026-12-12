# CPP ModuleSet

A collection of the **42 School C++ modules** (`CPP00` – `CPP09`), written in **C++98**.

Each module is a self-contained set of exercises that builds on the previous one, gradually
introducing the core features of C++: classes, references, inheritance, polymorphism,
exceptions, casts, templates and the STL.

Every exercise has its own `Makefile`, and most keep their headers in an `include/` directory,
so each one can be compiled and run independently.

## Modules at a glance

| Module | Main topic | Exercises |
|--------|------------|:---------:|
| [CPP00](#cpp00--namespaces-classes-and-stdio) | Namespaces, classes, member functions, streams | 2 |
| [CPP01](#cpp01--memory-allocation-pointers-and-references) | Memory allocation, pointers, references, file streams | 6 |
| [CPP02](#cpp02--fixed-point-numbers-and-operator-overloading) | Orthodox canonical form, operator overloading | 3 |
| [CPP03](#cpp03--inheritance) | Inheritance | 3 |
| [CPP04](#cpp04--subtype-polymorphism-and-abstract-classes) | Subtype polymorphism, abstract classes, deep copies | 3 |
| [CPP05](#cpp05--exceptions-and-repetition) | Exceptions, abstract classes, factory pattern | 4 |
| [CPP06](#cpp06--c-casts) | C++ casts (`static_cast`, `reinterpret_cast`, `dynamic_cast`) | 3 |
| [CPP07](#cpp07--templates) | Function and class templates | 3 |
| [CPP08](#cpp08--containers-iterators-and-algorithms) | STL containers, iterators, algorithms | 3 |
| [CPP09](#cpp09--stl-in-practice) | STL applied to real problems | 3 |

## Building and running

Each exercise is built on its own:

```bash
cd CPP02/ex02
make
./ex02
```

The Makefiles use the following flags:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

Common targets:

```bash
make        # build the exercise
make clean  # remove object and dependency files
make fclean # remove objects, dependencies and the binary
make re     # rebuild from scratch
```

Some exercises expect command-line arguments, for example:

```bash
# CPP00/ex00 - uppercase every argument
cd CPP00/ex00 && make && ./MegaPhone "hello world"

# CPP01/ex04 - copy file, replacing s1 with s2
cd CPP01/ex04 && make && ./Sed_is_for_losers input.txt foo bar

# CPP09/ex00 - evaluate a bitcoin portfolio from a file
cd CPP09/ex00 && make && ./btc input.txt

# CPP09/ex01 - reverse Polish notation calculator
cd CPP09/ex01 && make && ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"

# CPP09/ex02 - Ford-Johnson merge-insert sort
cd CPP09/ex02 && make && ./PmergeMe 3 5 9 7 4
```

---

## CPP00 — Namespaces, classes and stdio

Introduction to the basics: namespaces, classes, member functions, `std::cout`, initialization
lists, `static`, `const`, and stream-based I/O.

- **ex00 – MegaPhone**  
  Prints all command-line arguments in uppercase. With no arguments it prints
  `* LOUD AND UNBERABLE FEEDBACK NOISE *`. A gentle introduction to `std::string` and `std::cout`.

- **ex01 – PhoneBook**  
  A small interactive phone book. It stores up to **8 contacts** (first name, last name,
  nickname, phone number and darkest secret) in a fixed-size array and supports:
  - `ADD` – create a new contact, overwriting the oldest one when full
  - `SEARCH` – display a formatted table of contacts and show the details of a chosen index
  - `EXIT` – quit the program

## CPP01 — Memory allocation, pointers and references

Focuses on the difference between stack and heap allocation, and between pointers and
references.

- **ex00 – BraiiiiiiinnnzzzZ**  
  Creates zombies on the **heap** (`newZombie`, deleted by the caller) and on the **stack**
  (`randomChump`, destroyed at the end of its scope), showing when each form of allocation is
  appropriate.

- **ex01 – Moar brainz!**  
  `zombieHorde(N, name)` allocates a horde of `N` zombies in **one** `new[]` call and returns
  a pointer to the first one, which is freed with `delete[]`.

- **ex02 – HI THIS IS BRAIN**  
  Demonstrates the relationship between a `std::string`, a pointer to it and a reference to
  it: prints both their addresses and their values.

- **ex03 – Unnecessary violence**  
  The classic `Weapon` / `HumanA` / `HumanB` exercise. `HumanA` always holds a **reference**
  to a weapon (it can never be unarmed), while `HumanB` holds a **pointer** and can be given
  a weapon later via `setWeapon`.

- **ex04 – Sed is for losers**  
  Reads a file and writes a copy to `<filename>.replace` in which `s1` is replaced by `s2`.
  Uses `std::ifstream` / `std::ofstream`.

- **ex05 – Harl 2.0**  
  A complaining `Harl` with four levels (`debug`, `info`, `warning`, `error`). Dispatching is
  done through an array of **member function pointers**, avoiding a long `if`/`else` chain.

## CPP02 — Fixed-point numbers and operator overloading

Introduces the **Orthodox Canonical Form**, floating-point to fixed-point conversion and
operator overloading.

- **ex00 – Fixed (canonical form)**  
  The first `Fixed` class: an integer raw value with 8 fractional bits, plus the canonical
  form (default constructor, copy constructor, copy assignment, destructor) and
  `getRawBits` / `setRawBits`.

- **ex01 – Fixed (conversions and output)**  
  Adds constructors from `int` and `float`, `toFloat()` and `toInt()` conversions, and an
  overloaded `operator<<` so a `Fixed` can be printed directly to a stream.

- **ex02 – Fixed (operators and min/max)**  
  A fully equipped class: all six comparison operators, arithmetic operators (`+`, `-`, `*`,
  `/`), pre- and post-increment/decrement, and static `min` / `max` functions for mutable and
  `const` references.

## CPP03 — Inheritance

Introduces inheritance, constructor/destructor chaining and access specifiers.

- **ex00 – ClapTrap**  
  A basic robot with a name, hit points, energy points and attack damage. `attack`,
  `takeDamage` and `beRepaired` model a tiny combat system, including running out of energy
  and dying.

- **ex01 – ScavTrap**  
  `ScavTrap` inherits from `ClapTrap` with different base statistics, adds the `guardGate`
  ability and overrides `attack`. The base attributes become `protected` so the derived class
  can initialize them.

- **ex02 – FragTrap**  
  A third robot type inheriting from `ClapTrap`, with its own stats and the
  `highFivesGuys()` ability. Demonstrates a shared base class with multiple derived classes.

## CPP04 — Subtype polymorphism and abstract classes

Covers virtual functions, virtual destructors, abstract classes and deep copies.

- **ex00 – Polymorphism**  
  `Animal` with `Dog` and `Cat` subclasses. Calling `makeSound()` through an `Animal*`
  dispatches to the correct subclass because the method is `virtual`. The parallel
  `WrongAnimal` / `WrongCat` pair has a **non-virtual** `makeSound`, showing what happens
  without polymorphism.

- **ex01 – Brain (deep copy)**  
  `Dog` and `Cat` each own a `Brain` (an array of 100 ideas) allocated on the heap. The
  copy constructor and assignment operator perform **deep copies**, so two animals never
  share the same brain.

- **ex02 – Abstract class**  
  `Animal` is made abstract by turning `makeSound()` into a pure virtual function, so it can
  no longer be instantiated directly while the rest of the hierarchy keeps working
  polymorphically.

## CPP05 — Exceptions and repetition

Introduces exception handling, nested exception classes, abstract base classes and a simple
factory.

- **ex00 – Bureaucrat**  
  A bureaucrat has a name and a grade between **1 (highest)** and **150 (lowest)**. Invalid
  grades throw `GradeTooHighException` or `GradeTooLowException`; incrementing and
  decrementing are range-checked as well.

- **ex01 – Form**  
  Adds a `Form` with a name, a grade required to sign it and a grade required to execute it.
  `Bureaucrat::signForm` signs it when the grade is sufficient and otherwise reports the
  failure.

- **ex02 – AForm and concrete forms**  
  `AForm` becomes an abstract base class with a pure virtual `execute()`. Three concrete forms
  are implemented:
  - `ShrubberyCreationForm` – writes an ASCII tree to `<target>_shrubbery`
  - `RobotomyRequestForm` – prints drilling noises and succeeds 50% of the time
  - `PresidentialPardonForm` – announces that the target has been pardoned

  Execution requires a signed form and a high enough grade.

- **ex03 – Intern**  
  Adds an `Intern` whose `makeForm("name", "target")` creates a form by name
  (`shrubbery creation`, `robotomy request`, `presidential pardon`) and returns a pointer to
  it. This is a small **factory** implemented with a table of creator function pointers.

## CPP06 — C++ casts

Explores the C++ casting operators (`static_cast`, `reinterpret_cast`, `dynamic_cast`) and
when each one should be used.

- **ex00 – ScalarConverter**  
  A non-instantiable static class that converts a string literal to `char`, `int`, `float`
  and `double`, printing each value. It handles char literals, integers, floats (with the
  `f` suffix), doubles, pseudo-literals (`nan`, `inf`, `-inff`, …) and impossible conversions.

- **ex01 – Serializer**  
  Converts a `Data*` to an integer of type `uintptr_t` with `reinterpret_cast` and back
  again, verifying that the deserialized pointer still points to the original object.

- **ex02 – Identify real type**  
  A random `A`, `B` or `C` object (all derived from `Base`) is created and identified first
  through a `Base*` (using `dynamic_cast` on a pointer) and then through a `Base&` (using
  `dynamic_cast` on a reference, which throws on failure).

## CPP07 — Templates

Introduces function templates and class templates.

- **ex00 – Whatever**  
  Three function templates: `swap`, `min` and `max`. `min` and `max` return a copy of the
  smaller/larger argument, and the templates work with both built-in types and `std::string`.

- **ex01 – Iter**  
  `iter(array, length, function)` applies a function to every element of an array. The
  function parameter is a template too, so it accepts regular functions, function templates
  and functions taking `const` or non-`const` references.

- **ex02 – Array**  
  A template class `Array<T>` wrapping a dynamically allocated array. It provides
  `size()`, `operator[]` with bounds checking (throwing `std::exception` when out of range),
  a deep-copying copy constructor and assignment operator, and proper construction of
  elements (zero-initialized for fundamental types).

## CPP08 — Containers, iterators and algorithms

Builds familiarity with the STL's containers, iterators and algorithms.

- **ex00 – Easy find**  
  `easyfind(container, value)` searches any container of integers (`vector`, `list`, `deque`,
  …) for the first occurrence of a value using `std::find` and throws when it is not present.

- **ex01 – Span**  
  Stores up to `N` integers and computes the **shortest** and **longest** distance between two
  stored numbers. It throws when full, when there are fewer than two numbers, and supports
  adding a whole range of numbers at once.

- **ex02 – MutantStack**  
  A `MutantStack<T>` that inherits from `std::stack<T>` and exposes the underlying container's
  iterators (`begin` / `end`), making the stack iterable like every other STL container while
  keeping the normal stack interface.

## CPP09 — STL in practice

Three larger exercises that apply the STL to real problems.

- **ex00 – BitcoinExchange**  
  Reads a CSV database of historical bitcoin exchange rates (`data.csv`, bundled with the
  exercise) into a `std::map`, then evaluates an input file of `date | value` lines. For each
  date it uses the closest earlier available rate, multiplies it by the amount and prints the
  result. Invalid dates, malformed lines and out-of-range values are reported as errors.

- **ex01 – RPN**  
  Evaluates an arithmetic expression in **Reverse Polish Notation**, e.g. `"8 9 * 9 -"`. Uses
  a `std::stack<int>`, validates the allowed characters, and detects invalid expressions and
  division by zero.

- **ex02 – PmergeMe**  
  Implements the **Ford-Johnson merge-insertion sort** twice: once with `std::vector<int>`
  and once with `std::deque<int>`. Both tests sort the same input, print the sorted sequence
  and report the time taken by each container, using Jacobsthal-number-based insertion order.

## Repository layout

```
CPP-ModuleSet/
├── CPP00/
│   ├── ex00/            # MegaPhone
│   │   ├── Makefile
│   │   ├── MegaPhone.cpp
│   │   └── ...
│   └── ex01/            # PhoneBook
│       ├── Makefile
│       ├── PhoneBook.cpp
│       ├── main.cpp
│       └── include/
├── CPP01/
├── ...
└── CPP09/
```

Each `exXX` directory contains:

- the exercise sources (`.cpp`),
- an `include/` directory with the matching headers when the exercise has any
  (`.hpp`, and `.tpp` for templates),
- a `Makefile` that builds a single binary for that exercise.

## Notes

- The code targets **C++98**, as required by the 42 subjects, so no C++11 features are used.
- Exercises are independent: build them one at a time from their own directory.
- Some exercises (notably `CPP09/ex00`) ship with data files (`data.csv`, `input.txt`) used
  as example inputs.
- The Makefiles enable `-Wall -Wextra -Werror`, so warnings are treated as errors.

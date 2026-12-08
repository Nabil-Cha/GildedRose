[README.md](https://github.com/user-attachments/files/36012837/README.md)
# Gilded Rose – Inventory Management & Refactoring

![C++17](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus)
![CMake](https://img.shields.io/badge/CMake-3.18%2B-064F8C?logo=cmake)
![Testing](https://img.shields.io/badge/Testing-Google%20Test-4285F4)

## Overview

A C++ software engineering project developed as part of the Object-Oriented Analysis and Design (OOAD) course at Hochschule Darmstadt. Based on the Gilded Rose Refactoring Kata, the project focuses on transforming legacy inventory logic into a modular, maintainable and extensible object-oriented system.

The application simulates daily inventory updates for products with different quality and expiration rules. The main challenge is to improve the software design while preserving existing behavior and introducing support for new product categories.

## Features

| Item category | Daily behavior |
| --- | --- |
| Regular items | Quality decreases, twice as fast after the sell-by date. |
| Aged Brie | Quality increases over time, up to 50. |
| Sulfuras | Quality and sell-by date remain unchanged. |
| Backstage passes | Quality increases by 1, 2 or 3 as the event approaches and drops to zero after the event. |
| Conjured items | Quality decreases twice as fast as regular items. |

The console application displays inventory changes over a 30-day simulation.

## Software Design

The implementation separates inventory management, object creation and item-specific business rules.

- **Polymorphism:** Each item type implements its own `updateQuality()` behavior.
- **Inheritance:** Specialized item classes share a common `Item` abstraction.
- **Factory-based creation:** `ItemCreator` and `ConcreteItemCreator` encapsulate the selection and construction of item types.
- **Smart pointers:** `std::shared_ptr` is used to manage item ownership.
- **Separation of concerns:** The inventory manager delegates updates to individual items rather than implementing all product rules itself.

This design makes the business logic easier to understand, test and extend.

## Technologies

- C++17 and Standard Library
- CMake 3.18+
- Google Test
- GCC / compatible C++17 compiler
- UML and object-oriented design patterns
- Git and GitLab CI

## Repository Structure

```text
GildedRose/
├── DesignPatterns/          # Design pattern exercises
├── UML/                     # UML coursework
├── Gilded_Rose/
│   ├── CMakeLists.txt
│   ├── third_party/         # Google Test dependency
│   └── src/gilded_rose/
│       ├── GildedRose.cpp   # Inventory management
│       ├── Item.cpp         # Common item implementation
│       ├── ItemTypes.cpp    # Category-specific rules
│       ├── ItemCreator.h    # Creator abstraction
│       ├── ConcreteItemCreator.cpp
│       ├── GildedRoseUnitTests.cpp
│       └── main.cpp         # Console simulation
├── .gitlab-ci.yml           # Automated build and test configuration
└── README.md
```

## Getting Started

Requirements: Git, CMake 3.18 or newer, and a C++17-compatible compiler.

Clone the repository together with the Google Test submodule:

```bash
git clone --recurse-submodules https://github.com/Nabil-Cha/GildedRose.git
cd GildedRose/Gilded_Rose
```

Configure and build:

```bash
cmake -S . -B build
cmake --build build
```

Run the application (Linux/macOS, single-configuration build):

```bash
./build/src/gilded_rose/OOAD_Gilded_Rose
```

On Windows, run the corresponding `.exe` from the generated build directory. With a multi-configuration generator, executables may be in a configuration subdirectory such as `Debug`.

## Unit Testing

Run the registered Google Test suite through CTest:

```bash
ctest --test-dir build --output-on-failure
```

The test suite includes multi-day inventory updates, expiration behavior, quality boundaries and Conjured item degradation. The original GitLab CI configuration also defines automated build and test stages and generates JUnit-compatible test reports.

## Learning Objectives

- Refactoring legacy code without changing intended behavior
- Applying object-oriented design and polymorphism
- Implementing extensible product-specific business logic
- Writing automated unit tests and checking boundary conditions
- Working with CMake, Git and continuous integration

## Academic Context & Acknowledgements

Developed as part of the OOAD laboratory at Hochschule Darmstadt (University of Applied Sciences), using the provided course materials and the Gilded Rose Refactoring Kata as a foundation.

Original exercise reference: [Gilded Rose Refactoring Kata](https://github.com/emilybache/GildedRose-Refactoring-Kata).

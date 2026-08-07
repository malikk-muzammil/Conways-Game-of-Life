# Conway's Game of Life

A C++ implementation of **Conway's Game of Life**, a cellular automaton devised by mathematician **John Conway**. The project simulates how simple rules applied to individual cells can produce complex and evolving patterns over time.

This project was developed to strengthen my understanding of algorithms, two-dimensional arrays, simulation logic, and problem-solving while building a larger console application in C++.

---

## Overview

The Game of Life is a zero-player simulation where each cell in a grid is either **Alive** or **Dead**. The next generation is determined entirely by the current state of the grid according to a fixed set of rules.

Although the rules are simple, they can produce surprisingly complex and interesting behaviors.

---

## Rules of the Simulation

For every generation:

* Any live cell with fewer than **2** live neighbours dies (underpopulation).
* Any live cell with **2 or 3** live neighbours survives.
* Any live cell with more than **3** live neighbours dies (overpopulation).
* Any dead cell with exactly **3** live neighbours becomes alive (reproduction).

---

## Features

* Console-based simulation
* Two-dimensional grid
* Generation-by-generation updates
* Conway's original rules
* Dynamic evolution of cell patterns
* Clean console visualization
* Object-oriented implementation in C++

---

## Concepts Demonstrated

* C++
* Object-Oriented Programming
* Two-Dimensional Arrays
* Algorithms
* Simulation Logic
* Conditional Statements
* Loops
* Functions

---

## Project Structure

```text
Conways-Game-of-Life/
│
├── game.cpp
├── README.md
└── assets/
```

---

## Getting Started

### Requirements

* C++ compiler (g++, MSVC, or MinGW)

### Run

1. Clone the repository.

```bash
git clone https://github.com/malikk-muzammil/Conways-Game-of-Life.git
```

2. Open the project in your preferred IDE.

3. Compile the source file.

4. Run the executable.

---

## Screenshots

### Initial Generation

*Add a screenshot here.*

### Simulation Running

*Add a screenshot here.*

### Final Generation

*Add a screenshot here.*

---

## Learning Outcomes

While building this project, I strengthened my understanding of:

* Algorithm implementation
* Grid-based simulations
* Object-oriented programming
* Problem decomposition
* Debugging simulation logic
* Managing state across generations
* Writing modular C++ programs

---

## Future Improvements

Some ideas for future versions include:

* Graphical user interface (GUI)
* Adjustable simulation speed
* Custom grid size
* Pattern library (Glider, Blinker, Gosper Glider Gun, etc.)
* Save and load simulation states
* Interactive editing of the initial grid

---

## References

* John Conway's Game of Life
* Cellular Automata

---

## License

This project is released for educational and learning purposes.

# Single-Player Pong (C++ & SFML)

A classic arcade-style single-player Pong game developed in C++ using the SFML graphics library. This project showcases strong Object-Oriented Programming (OOP) principles, specifically focusing on encapsulation and modular design by separating game entities into distinct header and implementation files.

---

## 🏓 Features

* **Physics & Collision:** Custom ball physics with accurate angle reflections upon colliding with the paddle and screen boundaries.
* **Responsive Controls:** Smooth, real-time paddle movement using keyboard input.
* **Live Scoring:** Tracks and displays the player's score during active gameplay.
* **Modular Architecture:** Cleanly separated class files (`Ball`, `Bat`) to ensure maintainable and scalable code.

---

## 🛠️ Tech Stack

* **Language:** C++
* **Graphics & Windowing:** [SFML](https://www.sfml-dev.org/) (Simple and Fast Multimedia Library)
* **Architecture:** Object-Oriented Programming (OOP) with multi-file project structure

---

## 📂 Project Structure

This project is organized to separate class definitions from their implementations:
* `Pong_Game.cpp`: The main game loop, event handling, and rendering logic.
* `Ball.h` / `Ball.cpp`: Defines the properties, physics, and boundaries of the bouncing ball.
* `Bat.h` / `Bat.cpp`: Manages the player-controlled paddle dimensions, position, and movement speed.

---

## 🚀 Setup & Installation

### Prerequisites
To compile and run this game, you will need:
1. A C++ compiler (such as GCC/g++ or MSVC).
2. The [SFML library](https://www.sfml-dev.org/download.php) installed and properly linked on your system.

### Compilation
Because this project uses a multi-file architecture, you must compile all `.cpp` files together. If you are using the terminal (Linux or MinGW on Windows), build the executable using:

```bash
g++ Pong_Game.cpp Ball.cpp Bat.cpp -o pong_game -lsfml-graphics -lsfml-window -lsfml-system

# HANGMAN GAME (C++)

## 1. Project Description

Hangman is a console-based word-guessing game developed using C++.

The game allows players to guess a hidden word one letter at a time. The player has a maximum of six incorrect guesses before losing the game.

The application supports two playing modes:
- Single Player
- Two Players

## 2. Project Features

### Single Player Mode
- The computer randomly selects a word from an external dictionary file (`words.txt`).
- The player guesses the hidden word one letter at a time.
- Correct guesses reveal the corresponding letters.
- Incorrect guesses reduce the remaining attempts.
- The player wins by discovering all letters before running out of attempts.

### Two Player Mode
- Player A enters a secret word.
- Player B attempts to discover the word.
- Player B has six incorrect guesses.
- Player B wins if the word is discovered.
- Player A wins if Player B fails.

### Score Management
The application tracks:
- Single-player games won.
- Single-player games lost.
- Player A victories.
- Player B victories.

## 3. Technologies Used

- Programming Language: C++
- Compiler: Dev-C++ or any compatible C++ compiler
- Standard: C++11
- File Handling: C++ `fstream`
- Data Structures: `vector`, `string`, and `set`

## 4. Project Structure

```text
HANGMAN-GAME/
│
├── main.cpp
│
├── WordManager.h
├── WordManager.cpp
│
├── Hangman.h
├── Hangman.cpp
│
├── GameModes.h
├── GameModes.cpp
│
├── Score.h
├── Score.cpp
│
├── words.txt
│
└── README.md
```

## 5. How the Program Works

The application is divided into separate modules:

- **main.cpp:** Displays the main menu and controls program execution.
- **WordManager:** Loads dictionary words and selects random words.
- **Hangman:** Controls the guessing process, displays the Hangman figure, and checks winning conditions.
- **GameModes:** Implements single-player and two-player modes.
- **Score:** Stores and displays game statistics.
- **words.txt:** Contains dictionary words used in single-player mode.

## 6. Requirements

Before running the application, make sure you have:

- A C++ compiler supporting C++11 or later.
- Dev-C++ or another C++ IDE.
- The `words.txt` dictionary file.

## 7. How to Run the Project

1. Clone or download the project repository.
2. Open the project in Dev-C++.
3. Make sure all `.cpp` and `.h` files are available.
4. Keep `words.txt` in the program's working directory.
5. Compile all five `.cpp` files together.
6. Run the generated executable.

**Important:** `words.txt` is a data file. It should not be compiled.

## 8. Game Instructions

1. Run the application.
2. Select an option from the main menu.
3. Choose Single Player or Two Players.
4. Enter one alphabet letter per guess.
5. Avoid making more than six incorrect guesses.
6. Select View Scores to see game statistics.
7. Select Exit to close the application.

## 9. Future Improvements

Possible future improvements include:

- Adding difficulty levels.
- Saving scores permanently in a file.
- Adding player names.
- Expanding the dictionary.
- Adding a graphical user interface.
- Introducing hints for difficult words.

## 10. Contributors

**Group 6**

Add the names and registration numbers of all group members here.

---

**Project:** Hangman Game  
**Language:** C++  
**Version:** 1.0
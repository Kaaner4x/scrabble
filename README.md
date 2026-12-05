# Scrabble

A lightweight C console application that calculates Scrabble word scores for two players and determines the winner using standard English Scrabble letter values.

## Features

- **Standard Scrabble Scoring**: Evaluates words using official English letter point values (A–Z).
- **Case-Insensitive & Noise-Tolerant**: Treats uppercase and lowercase letters equally while ignoring numbers, spaces, punctuation, and non-ASCII characters.
- **Safe Input Handling**: Uses bounded input reading (`fgets`) to prevent buffer overflows and safely handle unexpected EOF or overly long lines.
- **Clear Score Breakdown**: Displays each player's calculated score before announcing the winner or a tie.

## Letter Point Values

| Points | Letters |
| :---: | :--- |
| **1** | A, E, I, L, N, O, R, S, T, U |
| **2** | D, G |
| **3** | B, C, M, P |
| **4** | F, H, V, W, Y |
| **5** | K |
| **8** | J, X |
| **10** | Q, Z |

## Project Structure

```text
scrabble/
├── src/
│   └── scrabble.c    # Core game logic and scoring implementation
├── .gitignore
├── LICENSE
└── README.md
```

## Getting Started

### Prerequisites

- A C11-compatible compiler such as `gcc` or `clang`.

### Build & Run

1. **Clone the repository**:
   ```bash
   git clone https://github.com/Kaaner4x/scrabble.git
   cd scrabble
   ```

2. **Compile the application**:
   ```bash
   gcc -Wall -Wextra -std=c11 src/scrabble.c -o scrabble
   ```

3. **Run the application**:
   - **Windows**:
     ```cmd
     .\scrabble.exe
     ```
   - **Linux / macOS**:
     ```bash
     ./scrabble
     ```

## Example Usage

```text
Player 1: Question?
Player 2: Quiz!
Player 1 score: 17
Player 2 score: 22
Player 2 wins!
```

## License

This project is licensed under the [MIT License](LICENSE). See the `LICENSE` file for details.

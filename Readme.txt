🎯 Number Guessing Game – C Project

A fun beginner-level C program where the player tries to guess a secret number!

📌 About the Project

This project is a simple number guessing game made in C.
The computer randomly picks a number between 1 to 100, and the player must guess it within 7 chances.

This program helped me learn:

Random number generation

Conditional statements

Loops

File handling (reading & updating high scores)

File used in this project:

ASSIGNMENT3.c – Main game code 

ASSIGNMENT3

🎮 How to Play

The computer selects a secret number.

You get 7 chances to guess it.

After each guess, the game tells you:

“Too High!”

“Too Low!”

If you guess correctly → You win!

Your score = chances left × 10

🏆 High Score System

The game stores your highest score in a file called highscore.txt.

If you beat the previous high score →
⭐ “New High Score!” appears

The score automatically updates in the file.

This feature helped me learn basic file handling in C.

🧩 Features

Random number generation using rand()

Score calculation

Limited chances (7 tries)

High score storage using file handling

Simple and beginner-friendly logic

🖼️ Game Output Example
=== NUMBER GUESSING GAME ===
Guess the number (1-100)

Enter your guess: 50
Too Low!
Chances left: 6

Enter your guess: 80
Too High!
Chances left: 5

Enter your guess: 72
Correct! You win!
Your score: 50
New High Score!

🛠️ How to Run the Program
Compile:
gcc ASSIGNMENT3.c -o guess

Run:
./guess


Make sure the program can create/read highscore.txt in the same folder.

📚 Concepts Learned

rand() and srand() for randomness

if-else decision making

Using loops for multiple attempts

File handling (fopen, fprintf, fscanf)

Score logic

User input handling

🚀 Possible Improvements

Add difficulty levels (Easy/Medium/Hard)

Add hints

Add a menu screen

Colorful console UI

Multiple rounds system

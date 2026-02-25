## About This Project

This is a classic Tic-Tac-Toe game built entirely in **C**. I created this during the very early stages of my programming journey as a fun way to practice logic and control flow. It’s not meant to be a serious project but just a casual, "built-for-fun" project that helped me get comfortable with how computers "think."

## Why I Built This
When I started learning C, I wanted to move beyond simple "Hello World" exercises. Building a game was the perfect way to test my skills because it required me to handle real-time user input and figure out how to translate a physical game board into a digital one.

## What’s Happening Under the Hood?
* **2D Array Logic:** The game board is represented by a $3 \times 3$ grid using arrays.
* **Coordinate Mapping:** I used simple integer arrays to map the user's input (numbers 1-9) to specific row and column indices.
* **Turn-Based System:** A simple counter determines if it’s Player 1's (O) or Player 2's (X) turn.
* **The "Referee" Function:** I wrote a `CheckWinner` function that scans the board horizontally, vertically, and diagonally after every move to see if anyone has connected three symbols.

## My Learning Takeaways
Looking back at this code, it reminds me of how I first mastered:
1. **Nested Loops:** Using one loop inside another to draw the grid.
2. **Flagging Systems:** Using a "flag" array to prevent players from picking a spot that's already taken.
3. **Function Modularization:** Moving the win-checking logic into its own function to keep the main code cleaner.

It’s simple, it’s casual, and it’s a piece of my history as a programmer

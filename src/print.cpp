#include "print.h"

/*~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~PRINT_FUNCTIONS~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~*/
void printLine() {
  cout << "------------------------------------------------------\n";
}

void printIntro() {
  cout << "***************************************************************\n";
  cout << "WELCOME TO THE NUMBER GUESSING GAME!\n";
  cout << "- Before playing, please read the game tutorial carefully!\n";
  cout << "- Select the level in the menu and enjoy the game. Here is the game menu.\n";
}

void printMenu() {
  cout << "--------------------------MENU------------------------\n";
  cout << "1.  Game tutorials\n";
  cout << "Here are some levels of the game range from easy to extremely hard.\n";
  printLine();
  cout << "2.  Easy (3 digits)\n";
  cout << "3.  Medium (4 digits)\n";
  cout << "4.  Hard (5 digits)\n";
  cout << "5.  Extreme (6 digits)\n";
  cout << "6.  Customize (1 -> 10 digits)\n";
  cout << "0.  Quit project\n";
}

void printTutorials() {
  cout << "-----------------------GAME TUTORIAL------------------------\n";
  cout << "- The computer will generate a secret number consisting of unique digits.\n";
  cout << "- Each digit is from 0 to 9.\n";
  cout << "- Digits do NOT repeat.\n";
  printLine();
  cout << "Your task:\n";
  cout << "- Guess the correct digits in the correct order.\n";
  cout << endl;
  cout << "After each guess, the game will tell you:\n";
  cout << "- Digits correct: Number of digits that appear in the secret number.\n";
  cout << "- Positions correct: Number of digits that are in the correct position.\n";
  cout << endl;
  printLine();
  cout << "Example:\n";
  int example1[3] = {4, 1, 7};
  cout << "Secret number: ";
  printArr(example1, 3);
  int example2[3] = {1, 4, 7};
  cout << "Your guess: ";
  printArr(example2, 3);
  cout << endl;
  cout << "Digits correct: 3\n";
  cout << "Positions correct: 1\n";
  cout << endl;
  cout << "The game continues until you guess the correct number.\n";
  cout << endl;
  cout << "Good luck and have fun!\n";
}

void printResult(int attempt) {
    string msg1 = "You finished the game after ";
    string msg2 = to_string(attempt) + " attempts";
    cout << "---------------------------------------------\n";
    cout << msg1 + msg2 << endl;
}
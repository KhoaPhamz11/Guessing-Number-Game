#include "finding_n.h"

/*~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~MAIN_FUNCTIONS~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~*/
int main() {
  printIntro();
  cout << endl;
  printMenu();
  
  int *guess = nullptr, *keyArr = nullptr, *tmpArr = nullptr;
  int size, opt, attempt_cnt;
  char cont, ready;

  while(1){
    printLine();
    cout << "Enter your selection: "; cin >> opt;
    switch (opt){
      case 1:
        printLine();
        cout << "********************************************************\n";
        cout << "HERE IS THE GAME TUTORIAL, PLEASE READ IT CAREFULLY!\n";
        printTutorials();
        printLine();
        cout << "Are you ready? (y/n): "; cin >> ready;
        if(ready == 'Y' || ready == 'y'){
          printLine();
          cout << "Ok, let's choose the game level.\n";
          continue;
        }
        else{
          printIntro();
          cout << endl;
          printMenu();
          break;
        }
      case 2:
        printLine();
        cout << "You have chosen easy level (3 digits).\n";
        attempt_cnt = 0;
        size = 3;

        keyArr = generate_keyArr(size);
        tmpArr = generateArr(size);
        guess = generateArr(size);

        do{
          printLine();
          cout << "ATTEMPT " << attempt_cnt + 1 << endl;
          cout << endl;
          enterArr(tmpArr, size);

          if(tmpArr[0] == -1) {
            cout << endl;
            printLine();
            cout << "Invalid input! Please enter digits 0-9 only.\n";
            continue;
          }
          else if(hasDuplicate(tmpArr, size)){
            cout << endl;
            printLine();
            cout << "Digits must be unique!\n";
            continue;
          }

          guess = copyArr(tmpArr, size);

          keyCheck(guess, keyArr, size);
          attempt_cnt++;

        } while (!isSameArray(guess, keyArr, size));
        printResult(attempt_cnt);

        printLine();
        cout << "\nDo you want to continue? (y/n): "; cin >> cont;
        if (cont == 'n' || cont == 'N') {
          printLine();
          cout << "Thanks for your experience, goodbye!\n";
          exit(0);
        } 
        else {
          break;
        }

      case 3:
        printLine();
        cout << "You have chosen medium level (4 digits).\n";
        attempt_cnt = 0;
        size = 4;

        keyArr = generate_keyArr(size);
        tmpArr = generateArr(size);
        guess = generateArr(size);

        do{
          printLine();
          cout << "ATTEMPT " << attempt_cnt + 1 << endl;
          cout << endl;
          enterArr(tmpArr, size);

          if(tmpArr[0] == -1) {
            cout << endl;
            printLine();
            cout << "Invalid input! Please enter digits 0-9 only.\n";
            continue;
          }
          else if(hasDuplicate(tmpArr, size)){
            cout << endl;
            printLine();
            cout << "Digits must be unique!\n";
            continue;
          }

          guess = copyArr(tmpArr, size);

          keyCheck(guess, keyArr, size);
          attempt_cnt++;

        } while (!isSameArray(guess, keyArr, size));
        printResult(attempt_cnt);

        printLine();
        cout << "\nDo you want to continue? (y/n): "; cin >> cont;
        if (cont == 'n' || cont == 'N') {
          printLine();
          cout << "Thanks for your experience, goodbye!\n";
          exit(0);
        } 
        else {
          break;
        }

      case 4:
        printLine();
        cout << "You have chosen hard level (5 digits).\n";
        attempt_cnt = 0;
        size = 5;

        keyArr = generate_keyArr(size);
        tmpArr = generateArr(size);
        guess = generateArr(size);

        do{
          printLine();
          cout << "ATTEMPT " << attempt_cnt + 1 << endl;
          cout << endl;
          enterArr(tmpArr, size);

          if(tmpArr[0] == -1) {
            cout << endl;
            printLine();
            cout << "Invalid input! Please enter digits 0-9 only.\n";
            continue;
          }
          else if(hasDuplicate(tmpArr, size)){
            cout << endl;
            printLine();
            cout << "Digits must be unique!\n";
            continue;
          }

          guess = copyArr(tmpArr, size);

          keyCheck(guess, keyArr, size);
          attempt_cnt++;

        } while (!isSameArray(guess, keyArr, size));
        printResult(attempt_cnt);

        printLine();
        cout << "\nDo you want to continue? (y/n): "; cin >> cont;
        if (cont == 'n' || cont == 'N') {
          printLine();
          cout << "Thanks for your experience, goodbye!\n";
          exit(0);
        } 
        else {
          break;
        }

      case 5:
        printLine();
        cout << "You have chosen extreme level (6 digits).\n";
        attempt_cnt = 0;
        size = 6;

        keyArr = generate_keyArr(size);
        tmpArr = generateArr(size);
        guess = generateArr(size);

        do{
          printLine();
          cout << "ATTEMPT " << attempt_cnt + 1 << endl;
          cout << endl;
          enterArr(tmpArr, size);

          if(tmpArr[0] == -1) {
            cout << endl;
            printLine();
            cout << "Invalid input! Please enter digits 0-9 only.\n";
            continue;
          }
          else if(hasDuplicate(tmpArr, size)){
            cout << endl;
            printLine();
            cout << "Digits must be unique!\n";
            continue;
          }

          guess = copyArr(tmpArr, size);

          keyCheck(guess, keyArr, size);
          attempt_cnt++;

        } while (!isSameArray(guess, keyArr, size));
        printResult(attempt_cnt);

        printLine();
        cout << "\nDo you want to continue? (y/n): "; cin >> cont;
        if (cont == 'n' || cont == 'N') {
          printLine();
          cout << "Thanks for your experience, goodbye!\n";
          exit(0);
        } 
        else {
          break;
        }

      case 6:
        printLine();
        cout << "You have chosen custom mode (1 -> 10 digits).\n";
        int custom_size;
        while(true){
          cout << "Enter your size (1 -> 10): "; cin >> custom_size;
          if(custom_size < 1 || custom_size > 10){
            printLine();
            cerr << "Invalid size, please enter again!\n";
            continue;
          }
          break;
        }
        
        attempt_cnt = 0;
        size = custom_size;

        keyArr = generate_keyArr(size);
        tmpArr = generateArr(size);
        guess = generateArr(size);

        do{
          printLine();
          cout << "ATTEMPT " << attempt_cnt + 1 << endl;
          cout << endl;
          enterArr(tmpArr, size);

          if(tmpArr[0] == -1) {
            cout << endl;
            printLine();
            cout << "Invalid input! Please enter digits 0-9 only.\n";
            continue;
          }
          else if(hasDuplicate(tmpArr, size)){
            cout << endl;
            printLine();
            cout << "Digits must be unique!\n";
            continue;
          }

          guess = copyArr(tmpArr, size);

          keyCheck(guess, keyArr, size);
          attempt_cnt++;

        } while (!isSameArray(guess, keyArr, size));
        printResult(attempt_cnt);

        printLine();
        cout << "\nDo you want to continue? (y/n): "; cin >> cont;
        if (cont == 'n' || cont == 'N') {
          printLine();
          cout << "Thanks for your experience, goodbye!\n";
          exit(0);
        } 
        else {
          break;
        }

      case 0:
        printLine();
        cout << "Thanks for your experience, goodbye!\n";
        exit(0);

      default:
        printLine();
        cout << "Invalid selection! Please try again.\n";
        break;
    }
  }

  // default code
  deleteArr(tmpArr);
  deleteArr(guess);
  deleteArr(keyArr);
  return 0;
}
#include "finding_n.h"

/*~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ARRAY_FUNCTIONS~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~*/
int *generateArr(int size) {
  int *array = new int[size];
  return array;
}

void enterArr(int* arr, int n) {
  for (int i = 0; i < n; i++) {
    int val;
    cout << "Digit " << i + 1 << ": "; cin >> val;

    if (val < 0 || val > 9) {
        for (int i = 0; i < n; i++){
            arr[i] = -1;
        }
        break;
    }
    arr[i] = val;
  }
}

void deleteArr(int *arr) { delete arr; }

void printArr(int *arr, int size) {
  for (int i = 0; i < size; i++) {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int *generate_keyArr(int length) {
  if (length > 10) {
    length = 10;
  }

  int *digits = new int[10];

  for (int i = 0; i < 10; i++) {
    digits[i] = i;
  }

  random_device rd;
  mt19937 gen(rd());
  shuffle(digits, digits + 10, gen);

  int *key = new int[length];

  for (int i = 0; i < length; i++) {
    key[i] = digits[i];
  }

  return key;
}

void keyCheck(int* arr, int* key, int size) {
  int pos = 0, count = 0;
  for (int i = 0; i < size; i++) {
      for (int j = 0; j < size; j++) {
        if (arr[i] == key[j]) {
          count++;
        }
      }
      if (arr[i] == key[i]) {
        pos++;
      }
    }
    printLine();
    cout << "Correct numbers: " << count << endl;
    cout << "Correct positions: " << pos << endl;
}

bool isSameArray(int* arr1, int* arr2, int size){
  for (int i = 0; i < size; i++){
    if(arr1[i] != arr2[i]){
      return false;
    }
  }
  return true;
}

bool hasDuplicate(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) return true;
        }
    }
    return false;
}

int* copyArr(int* arr, int size){
  int *newArr = new int[size];
  for (int i = 0; i < size; i++){
    newArr[i] = arr[i];
  }
  return newArr;
}



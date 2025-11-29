#include <iostream>

using namespace std;

void displayArray(int arr[], int size);
void fillArray(int arr[], int size);
void reverseArray(int arr[], int size);
int checkPalindrome(char word[]);

int main() {
    const int size = 8;
    int arr[size];

    //fill array from 1 to size
    fillArray(arr, size);
    displayArray(arr, size);

    //reverse elements of array
    reverseArray(arr, size);
    displayArray(arr, size);

    //check word for palindromes
    char *word;
    cin >> word;
    switch (checkPalindrome(word)) {
        case 0: cout << word << " is a palindrome" << endl; break;
        case 1: cout << word << " isn't a palindrome" << endl; break;
    }
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << ' ';
    }
    cout << endl;
}

void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
}

void reverseArray(int arr[], int size) {
    for (int i = 0; i < size/2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

int checkPalindrome(char word[]) {
    //get lenght of word
    int wordLenght = 0;
    while (word[wordLenght] != '\0') {
        wordLenght++;
    }

    for (int i = 0; i < wordLenght / 2; i++) {
        if (word[i] != word[wordLenght - i - 1]) {
            return 1;
        }
    }
    return 0;
}
#include <iostream>

using namespace std;

void task1() {
    char line1[256];
    char line2[256];

    cin.getline(line1, 256);
    cin.getline(line2, 256);

    bool match = true;
    int i = 0;
    while (line1[i] != '\0' || line2[i] != '\0') {
        if (line1[i] != line2[i]) {
            match = false;
            break;
        }
        i++;
    }

    if (match) {
        cout << "Lines match completely." << endl;
    }
    else {
        cout << "Mismatch found:" << endl;
        cout << "Line 1: " << line1 << endl;
        cout << "Line 2: " << line2 << endl;
    }
}

void task2() {
    int charsCount = 0;
    int linesCount = 0;
    int vowelsCount = 0;
    int consonantsCount = 0;
    int digitsCount = 0;

    char ch;
    bool hasContent = false;

    while (cin.get(ch)) {
        hasContent = true;
        charsCount++;

        if (ch == '\n') {
            linesCount++;
        }

        if (ch >= '0' && ch <= '9') {
            digitsCount++;
        }

        char lower = ch;
        if (lower >= 'A' && lower <= 'Z') {
            lower = lower + ('a' - 'A');
        }

        if (lower >= 'a' && lower <= 'z') {
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u' || lower == 'y') {
                vowelsCount++;
            }
            else {
                consonantsCount++;
            }
        }
    }

    if (hasContent && charsCount > 0 && linesCount == 0) {
        linesCount = 1;
    }
    else if (charsCount > 0 && ch != '\n') {
        linesCount++;
    }

    cout << "Characters: " << charsCount << endl;
    cout << "Lines: " << linesCount << endl;
    cout << "Vowels: " << vowelsCount << endl;
    cout << "Consonants: " << consonantsCount << endl;
    cout << "Digits: " << digitsCount << endl;
}

void task3(int key) {
    char ch;
    while (cin.get(ch)) {
        if (ch >= 'A' && ch <= 'Z') {
            ch = (ch - 'A' + key) % 26 + 'A';
        }
        else if (ch >= 'a' && ch <= 'z') {
            ch = (ch - 'a' + key) % 26 + 'a';
        }
        cout.put(ch);
    }
}

int main() {
   
}
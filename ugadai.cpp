#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand(time(0));

    while (true) {
        int secretNumber = rand() % 101;
        int userGuess;
        int attempts = 0;

        cout << "Я загадал число от 0 до 100" << endl;
        cout << "Попробуй угадать!" << endl;

        do {
            cin >> userGuess;
            attempts++;

            if (userGuess < secretNumber) {
                cout << "Надо больше!" << endl;
            }
            else if (userGuess > secretNumber) {
                cout << "Надо меньше!" << endl;
            }
            else {
                cout << "ПОЗДРАВЛЯЮ! Ты угадал!" << endl;
            }

        } while (userGuess != secretNumber);

        cout << endl;
        cout << "Новая игра начинается..." << endl;
        cout << endl;

        system("pause");
        system("cls");
    }

    return 0;
}
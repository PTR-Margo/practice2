#include <iostream>
using namespace std;

int main() {
    /*Напишіть програму, яка створює двовимірний
    масив і заповнює його за таким принципом: користувач
    вводить число (наприклад, 3) перший елемент масиву
    приймає значення цього числа, наступний елемент масиву приймає значення цього числа помноженого на 2
    (тобто 6 для нашого прикладу), третій елемент масиву —
    попередній елемент помножений на 2 (тобто 6*2=12 для
    нашого прикладу). Створений масив вивести на екран.*/
    /*const int ROWS = 3;
    const int COLS = 3;
    int array[ROWS][COLS];

    int num;
    cout << "Enter first number :: ";
    cin >> num;

    array[0][0] = num;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            if (i == 0 && j == 0) continue;
            if (j == 0)
                array[i][j] = array[i - 1][COLS - 1] * 2;
            else
                array[i][j] = array[i][j - 1] * 2;
        }
    }

    cout << "Masuv:" << endl;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            cout << array[i][j] << "\t";
        }
        cout << endl;
    }*/

    /*Напишіть програму, яка створює двовимірний
    масив і заповнює його за таким принципом: користувач
    вводить число (наприклад, 3) перший елемент масиву
    приймає значення цього числа, наступний елемент масиву
    приймає значення цього числа + 1 (тобто 4 для нашого
    прикладу), третій елемент масиву — попередній елемент
    + 1 (тобто 5 для нашого прикладу). Створений масив
    вивести на екран.*/
    const int ROWS = 3;
    const int COLS = 3;
    int array[ROWS][COLS];

    int num;
    cout << "Enter first number :: ";
    cin >> num;

    array[0][0] = num;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            if (i == 0 && j == 0) continue;
            if (j == 0)
                array[i][j] = array[i - 1][COLS - 1] + 1;
            else
                array[i][j] = array[i][j - 1] + 1;
        }
    }

    cout << "Masuv:" << endl;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            cout << array[i][j] << "\t";
        }
        cout << endl;
    }
}

#include <iostream>
using namespace std;

int main() {
    int number;
    
    // просим ввести число
    cout << "Введите число: ";
    cin >> number;
    //перебирает все числа от 1 до введенного числа
    cout << "Делители числа " << number << ": ";
    
    // перебирает все числа от 1 до введенного числа
    for (int i = 1; i <= number; i++) {
        // проверяет делится ли число на i без остатка
        if (number % i == 0) {
            cout << i << " ";
        }
    }
    
    cout << endl;
    return 0;
}
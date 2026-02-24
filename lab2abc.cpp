#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    
    // Простое сложение двух чисел
    float a, b;
    
    cout << "Введите первое число: ";
    cin >> a;
    
    cout << "Введите второе число: ";
    cin >> b;
    
    float sum = a + b;
    
    cout << "Сумма = " << sum << '\n';
    
    // Работа с массивом
    const int SIZE = 3;
    float arr[SIZE];
    
    cout << "\nВведите " << SIZE << " чисел для массива:" << '\n';
    for (int i = 0; i < SIZE; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
    
    float arraySum = 0;
    for (int i = 0; i < SIZE; i++) {
        arraySum = arraySum + arr[i];
    }
    
    cout << "Сумма элементов массива = " << arraySum << '\n';
    
    return 0;
}
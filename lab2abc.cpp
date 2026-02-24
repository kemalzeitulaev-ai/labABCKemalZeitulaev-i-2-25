#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Функция для вывода числа в формате IEEE 754 
void printIEEE754(float num) {
    
    unsigned int* a = (unsigned int*)&num;
    unsigned int bits = *a;
    

    unsigned int sign = (bits >> 31) & 1;
    unsigned int exponent = (bits >> 23) & 0xFF;
    unsigned int mantissa = bits & 0x7FFFFF;
    
 
    cout << "Знак: " << sign << '\n';
    cout << "Экспонента: ";
    for (int i = 7; i >= 0; i--) {
        cout << ((exponent >> i) & 1);
    }
    cout << " (десятичная: " << exponent << ")" << '\n';
    
    cout << "Мантисса: ";
    for (int i = 22; i >= 0; i--) {
        cout << ((mantissa >> i) & 1);
        if (i % 4 == 0) cout << " ";
    }
    cout << '\n';
    
    
    cout << "Шестнадцатеричное: 0x" << hex << setw(8) << setfill('0') << bits << dec << endl;
    cout << endl;
}

// Функция для сложения двух чисел в формате IEEE 754
float sumIEEE754(float a, float b) {
    cout << "Сложение чисел:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl << endl;
    
    cout << "Представление числа a в IEEE 754:" << endl;
    printIEEE754(a);
    
    cout << "Представление числа b в IEEE 754:" << endl;
    printIEEE754(b);
    
    float result = a + b;
    
    cout << "Результат сложения: " << result << endl;
    cout << "Представление результата в IEEE 754:" << endl;
    printIEEE754(result);
    
    return result;
}

// Функция для обработки массива чисел
float processArray(float arr[], int size) {
    if (size <= 0) return 0;
    
    cout << "Обработка массива из " << size << " чисел:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }
    cout << endl;
    
    float sum = 0;
    for (int i = 0; i < size; i++) {
        cout << "Добавляем arr[" << i << "] = " << arr[i] << endl;
        printIEEE754(arr[i]);
        sum = sum + arr[i];
        cout << "Текущая сумма = " << sum << endl << endl;
    }
    
    cout << "Итоговая сумма = " << sum << endl;
    cout << "Представление суммы в IEEE 754:" << endl;
    printIEEE754(sum);
    
    return sum;
}

int main() {
    
    cout << "Программа для работы с числами в формате IEEE 754 ===" << endl << endl;
    
    // Пример 1: Сложение двух чисел
    cout << "Пример 1: Сложение двух чисел" << endl;
    float a = 12.345f;
    float b = 6.789f;
    sumIEEE754(a, b);
    
    
    // Пример 2: Обработка массива
    cout << "Пример 2: Обработка массива чисел" << endl;
    const int SIZE = 5;
    float arr[SIZE] = {1.5f, 2.25f, 3.125f, 4.5f, 5.75f};
    
    processArray(arr, SIZE);

    
    // Пример 3: Специальные случаи
    cout << "--- Пример 3: Специальные случаи ---" << endl;
    
    float zero = 0.0f;
    float inf = 1.0f / 0.0f;  // Бесконечность
    float nan = 0.0f / 0.0f;   // NaN 
    
    cout << "Ноль:" << endl;
    printIEEE754(zero);
    
    cout << "Бесконечность:" << endl;
    printIEEE754(inf);
    
    cout << "NaN:" << endl;
    printIEEE754(nan);
    
    // Пример 4: Ввод чисел с клавиатуры
    cout << "Пример 4: Ввод чисел с клавиатуры" << endl;
    
    int n;
    cout << "Введите количество чисел для обработки: ";
    cin >> n;
    
    if (n > 0) {
        float* userArr = new float[n];
        
        cout << "Введите " << n << " чисел:" << endl;
        for (int i = 0; i < n; i++) {
            cout << "arr[" << i << "] = ";
            cin >> userArr[i];
        }
        
        processArray(userArr, n);
        
        delete[] userArr;
    }
    
    return 0;
}

#include <iostream>
#include "Counter.h"
#include "Counter.cpp"
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    cout << "=== 1. Тестування зовнішньої функції makeCounter ===" << endl;
    Counter hours = makeCounter(0, 23, 22);
    hours.Display();

    cout << "\n=== 2. Тестування методу Increment (перекидання) ===" << endl;
    for (int i = 0; i < 3; ++i) {
        hours.Increment();
        hours.Display();
    }

    cout << "\n=== 3. Тестування контролю методів Set (запису) ===" << endl;
    hours.setCurrent(50); // Має видати помилку і не змінити значення
    hours.Display();

    cout << "\n=== 4. Тестування введення з клавіатури ===" << endl;
    Counter customCounter;
    customCounter.Read();

    cout << "\nРезультат після введення:" << endl;
    customCounter.Display();
    customCounter.Increment();
    cout << "Після одного інкременту:" << endl;
    customCounter.Display();

    return 0;
}
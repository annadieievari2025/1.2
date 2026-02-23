#include "Counter.h"
#include <iostream>
#include <cstdlib> // Для функції exit()

using namespace std;

// Конструктор за замовчуванням
Counter::Counter() {
    min_val = 0;
    max_val = 9;
    current_val = 0;
}

// --- Реалізація методів зчитування ---
int Counter::getMin() const { return min_val; }
int Counter::getMax() const { return max_val; }
int Counter::getCurrent() const { return current_val; }

// --- Реалізація методів запису з жорстким контролем ---
bool Counter::setMin(int m) {
    if (m > max_val) {
        cout << "Помилка: мінімальне значення (" << m << ") не може бути більшим за максимальне (" << max_val << ")!" << endl;
        return false;
    }
    min_val = m;
    // Якщо поточне значення випало з діапазону, підтягуємо його
    if (current_val < min_val) current_val = min_val;
    return true;
}

bool Counter::setMax(int m) {
    if (m < min_val) {
        cout << "Помилка: максимальне значення (" << m << ") не може бути меншим за мінімальне (" << min_val << ")!" << endl;
        return false;
    }
    max_val = m;
    // Якщо поточне значення випало з діапазону, скидаємо його до мінімуму (як в реальних лічильниках)
    if (current_val > max_val) current_val = min_val;
    return true;
}

bool Counter::setCurrent(int c) {
    if (c < min_val || c > max_val) {
        cout << "Помилка: поточне значення має бути в межах [" << min_val << ", " << max_val << "]!" << endl;
        return false;
    }
    current_val = c;
    return true;
}

// --- Обов'язкові методи ---
void Counter::Init(int min, int max, int current) {
    if (min > max || current < min || current > max) {
        cout << "Критична помилка Init(): некоректні параметри! Роботу зупинено." << endl;
        exit(1); // Завершення роботи програми
    }
    min_val = min;
    max_val = max;
    current_val = current;
}

void Counter::Read() {
    int m_min, m_max, m_cur;
    cout << "Введіть мінімальне значення лічильника: ";
    cin >> m_min;
    cout << "Введіть максимальне значення лічильника: ";
    cin >> m_max;
    cout << "Введіть поточне значення лічильника: ";
    cin >> m_cur;

    // Використовуємо Init для надійного встановлення та перевірки
    Init(m_min, m_max, m_cur);
}

void Counter::Display() const {
    cout << "[Лічильник] Поточне значення: " << current_val
        << " | Діапазон: [" << min_val << "..." << max_val << "]" << endl;
}

// --- Метод Варіанту 8 (Цифровий лічильник) ---
void Counter::Increment() {
    if (current_val >= max_val) {
        current_val = min_val; // Скидання у початкове значення при досягненні максимуму
    }
    else {
        current_val++;
    }
}

// --- Зовнішня функція ---
Counter makeCounter(int min, int max, int current) {
    // При передачі помилкових параметрів виводимо повідомлення і закінчуємо роботу
    if (min > max || current < min || current > max) {
        cout << "Помилка у makeCounter(): передані некоректні аргументи! Роботу програми завершено." << endl;
        exit(1);
    }

    Counter c;
    c.Init(min, max, current);
    return c;
}
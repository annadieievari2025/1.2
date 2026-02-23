#pragma once

class Counter {
private:
    int min_val;
    int max_val;
    int current_val;

public:
    // Конструктор за замовчуванням (ініціалізує нулями)
    Counter();

    // --- Методи доступу (Getters) ---
    // Константні методи зчитування
    int getMin() const;
    int getMax() const;
    int getCurrent() const;

    // --- Методи доступу (Setters) ---
    // Методи запису з контролем аргументів на коректність
    bool setMin(int m);
    bool setMax(int m);
    bool setCurrent(int c);

    // --- Обов'язкові методи за завданням ---
    void Init(int min, int max, int current);
    void Read();
    void Display() const;

    // --- Методи специфічні для Варіанту 8 ---
    void Increment(); // Збільшення лічильника з перекиданням
};

// Зовнішня функція для створення об'єкта
Counter makeCounter(int min, int max, int current);
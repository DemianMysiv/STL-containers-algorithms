struct WithinRange {
    int min, max;

    // Конструктор ініціалізує межі діапазону
    WithinRange(int low, int high) : min(low), max(high) {}

    // Оператор виклику: повертає true, якщо число в межах [min, max]
    bool operator()(int x) const {
        return x >= min && x <= max;
    }
};
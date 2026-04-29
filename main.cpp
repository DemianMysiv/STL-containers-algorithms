#include <iostream>
#include <list>
#include <algorithm>
#include <ctime>

// Функція-предикат (використовується як вказівник)
bool isOdd(int n) {
    return n % 2 != 0;
}

void printList(std::list<int>& list) {
    for (int n : list) std::cout << n << " ";
    std::cout << std::endl;
}

int main() {
    // 1. Створення та заповнення списку
    std::list<int> numbers;
    std::srand(std::time(NULL));

    for (int i = 0; i < 20; ++i) {
        numbers.push_back(std::rand() % 100); // випадкові числа від 0 до 99
    }

    std::cout << "Original list: ";
    printList(numbers);

    auto it = std::remove_if(numbers.begin(), numbers.end(), isOdd); //ми тут поставили всі парні на початок, а непарні в кінець, і повернули ітератор на перший непарний елемент

    // 3. Фізичне видалення елементів (Erase-Remove idiom)
    numbers.erase(it, numbers.end()); //Видаляємо всі елементи від першого непарного(в нас на цього вказує ітератор) до кінця списку

    std::cout << "Processed list (only even numbers): ";
    printList(numbers);

    return 0;
}
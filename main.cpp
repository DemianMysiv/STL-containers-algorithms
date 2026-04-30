#include <iostream>
#include <list>
#include <array>
#include <deque>
#include <set>
#include <map>
#include <vector>
#include <algorithm>
#include <ctime>
#include "TaxApplier.h"
#include "WithinRange.h"
#include <string>

// Функція-предикат (використовується як вказівник)
bool isOdd(int n) {
    return n % 2 != 0;
}

void printList(std::list<int>& list) {
    for (int n : list) std::cout << n << " ";
    std::cout << std::endl;
}

int main() {
/*     // 1. Створення та заповнення списку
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
    
    std::cout << std::endl;
    std::cout<<std::endl;
    
    std::array<std::string, 6> names = {
        "Demyan", "Eduard", "Vlad", "Yaroslav", "Pavlo", "Ivan"
    };


    std::cout << "Original array: " << std::endl;
    for(auto it = names.begin(); it != names.end(); ++it) {
        std::cout << *it << std::endl;
    }

    std::sort(names.begin(), names.end(), [](const std::string& a, const std::string& b) {
        return a.length() < b.length();
    });

    std::cout << "Sorted array (by length): " << std::endl;
    for(auto it = names.begin(); it != names.end(); ++it) {
        std::cout << *it << std::endl;
    }   
    
    std::cout << std::endl;


    std::deque<double> prices = {10.5, 20.0, 15.75, 30.25, 25.0};

    TaxApplier coeff(1.5); // Створюємо об'єкт функціонального об'єкта з коефіцієнтом 1.1

    std::for_each(prices.begin(), prices.end(), coeff);

    std::cout << "Updated prices: " << std::endl;
    for(auto it = prices.begin(); it != prices.end(); ++it) {
        std::cout << *it << std::endl;
    }

    std::set<int> numbers = {5, 12, 18, 25, 30, 44, 55, 60, 72, 88};

    std::cout << "Set elements: ";
    for (int n : numbers) std::cout << n << " ";
    std::cout << "\n";

    int lowerBound = 27;
    int upperBound = 64;

    int count = std::count_if(numbers.begin(), numbers.end(), WithinRange(lowerBound, upperBound));

    std::cout << "Elements between " << lowerBound << " and " << upperBound << ": " << count << "\n"; */
    
    std::vector<int> numbers = {5, 7, -8, 3, -9};

/*     for(auto it = numbers.begin(); it!=numbers.end(); ++it){
        std::cout << *it << std::endl;
    }

    std::replace_if(numbers.begin(), numbers.end(), [](int x){return x<0;}, 0);

    for(auto it = numbers.begin(); it!=numbers.end(); ++it){
        std::cout << *it << std::endl;
    } */

    double sum = 0;
    int countofnumbres = 0;
    double average;
    std::for_each(numbers.begin(), numbers.end(), [&sum, &countofnumbres, &average](int x){
        sum+=x;
        countofnumbres++;
        average=sum/countofnumbres;
    }
    );

    std::cout<<"Sum: "<<sum<<std::endl;
    std::cout<<"Average: "<<average<<std::endl;


    return 0;
};
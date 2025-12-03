#include <iostream>
#include <vector>
#include <limits>
#include <stdexcept>
#include <algorithm> // Для std::cin.fail() и std::cin.clear(), std::cin.ignore()

// ... (функция findMax остается без изменений) ...
int findMax(const std::vector<int>& list) {
    if (list.empty()) {
        throw std::runtime_error("Список не может быть пустым при поиске максимума.");
    }

    int currentMax = std::numeric_limits<int>::min();
    for (int value : list) {
        if (value > currentMax) {
            currentMax = value;
        }
    }
    return currentMax;
}

int main() {
    int count;
    std::cout << "Введите количество элементов в списке: ";
    // Ввод количества элементов
    while (!(std::cin >> count) || count <= 0) {
        std::cout << "Некорректный ввод. Введите положительное целое число: ";
        std::cin.clear(); // Сброс флагов ошибки
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Очистка буфера ввода
    }

    std::vector<int> userNumbers(count);
    std::cout << "Введите " << count << " целых чисел:" << std::endl;

    // Ввод элементов
    for (int i = 0; i < count; ++i) {
        std::cout << "Элемент " << (i + 1) << ": ";
        while (!(std::cin >> userNumbers[i])) {
            std::cout << "Некорректный ввод. Введите целое число: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    try {
        int max_val = findMax(userNumbers);
        std::cout << "Максимум в введенном списке: " << max_val << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}

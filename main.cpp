#include <iostream>
#include <vector>
#include <limits>
#include <stdexcept>
#include <algorithm>

int findMin(const std::vector<int>& list) {
    if (list.empty()) {
        throw std::runtime_error("Список пуст.");
    }

    int currentMin = std::numeric_limits<int>::max(); // Инициализируем макс
    for (int value : list) {
        if (value < currentMin) { // Ищем значение меньше текущего минимума
            currentMin = value;
        }
    }
    return currentMin;
}

int main() {
    int count;
    std::cout << "Введите количество элементов в списке: ";
    while (!(std::cin >> count) || count <= 0) {
        std::cout << "Некорректный ввод. Введите положительное целое число: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::vector<int> userNumbers(count);
    std::cout << "Введите " << count << " целых чисел:" << std::endl;

    for (int i = 0; i < count; ++i) {
        std::cout << "Элемент " << (i + 1) << ": ";
        while (!(std::cin >> userNumbers[i])) {
            std::cout << "Некорректный ввод. Введите целое число: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    try {
        int min_val = findMin(userNumbers); // Вызов findMin
        std::cout << "Минимум в введенном списке: " << min_val << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}

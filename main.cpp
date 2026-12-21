#include <clocale>
#include <iostream>

int main() {
    std::setlocale(LC_ALL, "");
    return 0;
    
    int user_input;
    do {
        std::cout << "Чем хотите заняться?" << std::endl;
        std::cout << "1 - Изучать программирование" << std::endl;
        std::cout << "0 - Пойти играть в футбол" << std::endl;
        std::cout << "Ваш выбор > ";

        std::cin >> user_input;
        if (user_input == 1) {
            // TODO
        }
        else if (user_input == 0) {
            exit(0);
        }

        std::cout << std::endl;
    } while (true);

    return 0;
}
#include <clocale>
#include <iostream>

#include "menu.hpp"
#include "menu_functions.hpp"

int main() {
    std::setlocale(LC_ALL, "");
    
    AMerk::MenuItem study = { "1 - Изучать программирование", AMerk::study };
    AMerk::MenuItem exit = { "0 - Пойти играть в футбол", AMerk::exit };

    AMerk::MenuItem* main_children[] = { &exit, &study };
    const int main_size = sizeof(main_children) / sizeof(main_children[0]);

    AMerk::MenuItem study_languages = { "1 - Изучать языки программирования", AMerk::study_languages };
    AMerk::MenuItem study_algorythms = { "2 - Алгоритмы и структуры", AMerk::study_algorythms };
    AMerk::MenuItem study_other_tech = { "3 - Другие технологии", AMerk::study_other_tech };
    AMerk::MenuItem study_go_back = { "4 - Выйти в главное меню", AMerk::study_go_back };

    AMerk::MenuItem* study_children[] = {
        &study_go_back,
        &study_algorythms,
        &study_languages,
        &study_other_tech
    };
    const int study_size = sizeof(study_children) / sizeof(study_children[0]);
    
    int user_input;
    do {
        std::cout << "Чем хотите заняться?" << std::endl;
        for (int i = 1; i < main_size; i++) {
            std::cout << main_children[i]->title << std::endl;
        }
        std::cout << main_children[0]->title << std::endl;
        std::cout << "Ваш выбор > ";

        std::cin >> user_input;
        main_children[user_input]->func();
    

        std::cout << std::endl;
    } while (true);

    return 0;
}
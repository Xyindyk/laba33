#define NOMINMAX
#include <windows.h>
#include <iostream>
#include <clocale>

#include "Manager.h"
#include "Logger.h"
#include "Utils.h"

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    setlocale(LC_ALL, "Russian");

    Logger::Log("Program started");
    Manager manager;

    while (true) {
        std::cout << "\n=== Menu ===\n"
            << "1. Добавить трубу\n"
            << "2. Добавить станцию\n"
            << "3. Просмотр всех объектов\n"
            << "4. Редактировать трубу\n"
            << "5. Редактировать станцию\n"
            << "6. Сохранить в файл\n"
            << "7. Загрузить из файла\n"
            << "8. Удалить трубу\n"
            << "9. Удалить станцию\n"
            << "10. Соединить КС трубой (в сеть)\n"
            << "11. Показать газотранспортную сеть\n"
            << "12. Топологическая сортировка графа\n"
            << "0. Выход\n";

        int choice = ReadInt("Ваш выбор: ", 0, 12);
        std::string filename;

        switch (choice) {
        case 1: manager.AddPipe(); break;
        case 2: manager.AddStation(); break;
        case 3: manager.ShowAll(); break;
        case 4: manager.EditPipe(); break;
        case 5: manager.EditStation(); break;
        case 6:
            filename = ReadString("Имя файла: ");
            manager.SaveToFile(filename);
            break;
        case 7:
            filename = ReadString("Имя файла: ");
            manager.LoadFromFile(filename);
            break;
        case 8: manager.DeletePipe(); break;
        case 9: manager.DeleteStation(); break;
        case 10: manager.ConnectCS(); break;
        case 11: manager.ShowNetwork(); break;
        case 12: manager.TopologicalSort(); break;
        case 0:
            Logger::Log("Program finished");
            return 0;
        }
    }
}

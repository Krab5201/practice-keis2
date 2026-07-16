#include <iostream>
using namespace std;

// Базовый класс: Сотрудник
class Employee {
public:
    void show() {
        cout << "Это сотрудник компании" << endl;
    }
};

// Производный класс: Менеджер
class Manager : public Employee {
public:
    void info() {
        cout << "Управляет командой из 10 человек" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    Employee emp;
    Manager mgr;

    cout << "Базовый класс:" << endl;
    emp.show();

    cout << endl;

    cout << "Производный класс:" << endl;
    mgr.show();   // Унаследованный метод
    mgr.info();   // Собственный метод

    system("pause");
    return 0;
}
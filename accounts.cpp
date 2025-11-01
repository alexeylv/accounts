/*Создайте структуру для хранения информации о банковском счёте.Она должна хранить номер счёта(целое число), имя владельца(строка) и количество денег на счету(дробное число).

Создайте функцию для изменения баланса счёта.Функция должна принимать экземпляр структуры банковского счёта и новую сумму.

Попросите пользователя заполнить поля экземпляра структуры, сообщить новый баланс счёта и выведите обновлённый экземпляр структуры на консоль.

Пример работы программы
Введите номер счёта : 123456789
Введите имя владельца : Андрей
Введите баланс : 5000
Введите новый баланс : 6000
Ваш счёт : Андрей, 123456789, 6000 */



#include <iostream>
#include <string>
#include <windows.h>  // Для SetConsoleCP/SetConsoleOutputCP

struct BankAccount {
    std::string accountNumber;
    std::string accountHolder;
    double balance;

    BankAccount(const std::string& number, const std::string& holder, double initialBalance)
        : accountNumber(number), accountHolder(holder), balance(initialBalance) {
    }
};

void updateBalance(BankAccount& account, double newBalance) {
    if (newBalance < 0) {
        std::cout << "Ошибка: баланс не может быть отрицательным!" << std::endl;
        return;
    }
    account.balance = newBalance;
}

void printAccountInfo(const BankAccount& account) {
    std::cout << "Ваш счёт: "
        << account.accountHolder << ", "
        << account.accountNumber << ", "
        << account.balance
        << std::endl;
}

int main() {
    
    SetConsoleCP(1251);        // Для ввода
    SetConsoleOutputCP(1251); // Для вывода

    std::string number;
    std::string holder;
    double initialBalance;
    double newBalance;

    std::cout << "Введите номер счёта: ";
    std::cin >> number;

    std::cout << "Введите имя владельца: ";
    std::cin.ignore();  // Очищаем буфер от '\n' после предыдущего ввода
    std::getline(std::cin, holder);

    std::cout << "Введите баланс: ";
    std::cin >> initialBalance;

    std::cout << "Введите новый баланс: ";
    std::cin >> newBalance;

    BankAccount myAccount(number, holder, initialBalance);
    updateBalance(myAccount, newBalance);
    printAccountInfo(myAccount);

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

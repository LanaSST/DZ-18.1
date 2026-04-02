#include <iostream>
#include <string>

#include "MyFunc.h"

int main()
{
    double a{};
    double b{};
    int nZnak{};

    std::cout << "Введите первое число: ";
    std::cin >> a;
    std::cout << "Введите второе число: ";
    std::cin >> b;

    std::cout << "Выберите операцию (1 - сложение, 2 вычитание, 3 - умножение, 4 - деление, 5 - возведение в степень): ";
    std::cin >> nZnak;

    switch(nZnak) {
        case 1 : 
            std::cout << a << " + " << b << " = " << Add(a, b) << std::endl;
            break;
        case 2 : 
            std::cout << a << " - " << b << " = " << Diff(a, b) << std::endl;
            break;
        case 3 : 
            std::cout << a << " * " << b << " = " << Mul(a, b) << std::endl;
            break;
        case 4 : 
            std::cout << a << " / " << b << " = " << Div(a, b) << std::endl;
            break;            
        case 5 : 
            std::cout << a << " в степени " << b << " = " << Pow(a, b) << std::endl;
            break;
        default :
            std::cout << " Некорректный знак " << std::endl;
            break;
    }

    return 0;
}
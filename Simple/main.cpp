#include <iostream>


//передача по значению
void byValue(int x)
{
    x = 10;
}

//передача по ссылке
void byReference(int& x)
{
    x = 10;
}

//передача по указателю
void byPointer(int* x)
{
    if (x != nullptr)
    {
        *x = 10;
    }
}

//int-функци€ Ч возвращает значение сумму
int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int a = 5;
    int b = 5;
    int c = 5;

    byValue(a);
    byReference(b);
    byPointer(&c);

    std::cout << "a = " << a << std::endl; // 5
    std::cout << "b = " << b << std::endl; // 10
    std::cout << "c = " << c << std::endl; // 10

    //вызов int-функции
    int result = sum(3, 4);
    std::cout << "—умма = " << result << std::endl; // 7

    return 0;
}

#include "pch.h"

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::GetEncoding(1251);
    Console::InputEncoding = System::Text::Encoding::GetEncoding(1251);

	int n;  // Кількість електроустановок
	int T;  // Кількість років спостережень

    Console::Write("Введіть кількість електроустановок: ");
    n = Convert::ToInt32(Console::ReadLine());

    Console::Write("Введіть кількість років спостережень: ");
    T = Convert::ToInt32(Console::ReadLine());

    int* m = new int[T];

    for (int i = 0; i < T; i++)
    {
        Console::Write("Введіть кількість відмов за рік {0}: ", i + 1);
        m[i] = Convert::ToInt32(Console::ReadLine());
    }

    for (int i = 0; i < T; i++)
    {
        double failure_rate = static_cast<double>(m[i]) / (n * T);
        Console::WriteLine("Рік: {0}    Кількість відмов: {1}    Частота: {2:F4}", i + 1, m[i], failure_rate);
    }

    delete[] m;

    return 0;
}
#include "pch.h"

using namespace System;

int main(array<System::String^>^ args)
{
    Console::OutputEncoding = System::Text::Encoding::GetEncoding(1251);
    Console::InputEncoding = System::Text::Encoding::GetEncoding(1251);

    int rows, cols;

    Console::Write("¬вед≥ть к≥льк≥сть р€дк≥в: ");
    rows = Convert::ToInt32(Console::ReadLine());

    Console::Write("¬вед≥ть к≥льк≥сть стовпц≥в: ");
    cols = Convert::ToInt32(Console::ReadLine());


    array<int>^ x = gcnew array<int>(cols);
    for (int i = 0; i < cols; i++)
    {
        Console::Write("¬вед≥ть число дл€ стовпц€ {0}: ", i + 1);
        x[i] = Convert::ToInt32(Console::ReadLine());
    }

    array<long long, 2>^ mat = gcnew array<long long, 2>(rows, cols);

    for (int i = 0; i < rows; i++)     
        for (int j = 0; j < cols; j++)   
        {
            long long value = 1;
            for (int k = 0; k < i; k++)
                value *= x[j];  
            mat[i, j] = value;
        }

    Console::WriteLine("\nћатриц€:");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            Console::Write("{0}\t", mat[i, j]);
        }
        Console::WriteLine(); 
    }
    return 0;
}

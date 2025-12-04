// Name        : dz_1_8_1_count_function.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Count function C++, Ansi-style
//============================================================================

#include <iostream>

void counting_function();


int main(int argc, char** argv)
{
    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }
}

void counting_function()
{

	static int counter{1};
	std::cout << "Количество вызовов функции counting_function(): " << counter++ << std::endl;

}

// Name        : dz_1_8_2_name_function.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Same name functions C++, Ansi-style
//============================================================================

#include <iostream>

#if 0
x = 6, y = 9
Сложение: 15
Вычитание: -3
Умножение: 54
Деление: 0
#endif

namespace math
{
	namespace sum
	{
		int calc(int var1, int var2)
		{
			return var1 + var2 ;
		}
	}

	namespace subtraction
	{
		int calc(int var1, int var2)
		{
			return var1 - var2 ;
		}
	}

	namespace multiplication
	{
		int calc(int var1, int var2)
		{
			return var1 * var2 ;
		}
	}

	namespace devision
	{
		int calc(int var1, int var2)
		{
			return var1 / var2 ;
		}
	}


}


int main(int argc, char** argv)
{
   int x = 6;
   int y = 9;
   std::cout << "x = " << x << ". y = " << y << std::endl;
   std::cout << "Сложение:\t" << math::sum::calc(x,y) << std::endl;
   std::cout << "Вычитание:\t" << math::subtraction::calc(x,y) << std::endl;
   std::cout << "Умножение:\t" << math::multiplication::calc(x,y) << std::endl;
   std::cout << "Деление:\t" << math::devision::calc(x,y) << std::endl;
   return 0;
}



//============================================================================
// Name        : NewP.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <cstring>

using namespace std;

int main() {
	char string1[50];
	char string2 [50];

			for (int  i = 0 ; i < 3; i++ )
			{
    std::cout << "Enter one string:" << std::endl;
    std::cin >> string1;
    std::cout << "Enter another  string:" << std::endl;
    std::cin >> string2;
    std::strcat(string1, string2);
    std::cout << string1 << endl;
    std::cout<<endl;
			}
	return 0;
}

// LearnCpp.cpp: 定义应用程序的入口点。
//

#include "LearnCpp.h"
#include <limits>


using namespace std;

int main()
{
	cout << "Hello World." << endl;



	std::cin.clear(); // reset any error flags
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // ignore any characters in the input buffer until we find an enter character
	std::cin.get(); // get one more char from the user
	return 0;
}

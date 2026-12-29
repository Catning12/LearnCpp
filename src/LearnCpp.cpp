
#include "LearnCpp.h"
#include <limits>
using namespace std;
using namespace tools;


int tools::Inout::input_number()
{
	int a{};
	cin >> a;
	std::cerr << "getValue() called\n";
	return a;
}

void tools::Inout::output_number(int ret)
{
	cout << "输出：" << ret << '\n';
}

int tools::calulate::add_result(int a, int b)
{
	return a + b;
}

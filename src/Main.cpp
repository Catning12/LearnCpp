
#include "LearnCpp.h"
#include <limits>

using namespace std;
using namespace tools;


tools::Inout user1;
tools::calulate user2;

int main()
{

	// 1：获取用户输入
	int input_a = user1.input_number();
	int input_b = user1.input_number();

	// 2：加法
	int Add_Result = user2.add_result(input_a, input_b);
	
	// 3：输出
	user1.output_number(sizeof(Add_Result));
	user1.output_number(Add_Result);


	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	std::cin.get();
	return 0;
}

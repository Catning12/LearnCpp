#pragma once

#include <iostream>

// TODO: 一些工具函数

namespace tools 
{
	// 输入输出类
	class Inout 
	{
	public:

		// 用户输入
		int input_number();

		// 用户输出
		void output_number(int ret);

	private:
		std::unique_ptr<tools::Inout> inout_;
	};

	// 计算类
	class calulate 
	{
	public:
		// 加法
		int add_result(int a, int b);
	private:
		std::unique_ptr<tools::calulate> cal_;
	};
};



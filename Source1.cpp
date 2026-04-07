#ifndef _VECTOR_HPP_
#define _VECTOR_HPP_
#include <iostream>
#include <vector>

void PrintVector()
{

}
void  ShowVector()
{
	std::vector <int> v = { 1,2,3,4,5 };
	std::vector<int> one(10);
	std::vector<int> two(5, 20);

	arr.size();
	arr.emply();
	arr.puch_back(10);
	arr.pop_back();
	arr.at(3);
	arr.front;
	arr.back;
	arr.clear();
	arr.capactity();
	for (auto it = arr.begin(); != arr.end(); it++)
	{
		std::cout << *it;
	}
	arr.insert(arr.begin(), 1000);
	arr.erase(arr, 2);
	arr.erase(std::remove(arr.begin(),arr.end(),2),arr.end());
	std::vector<std::vector<int>> matrix =
	{ 1,2,3 },
	{ 4,5,6 };
	std::vector<int> test;
	test.reserve(100);
}
#endif
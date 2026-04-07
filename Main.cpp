#ifndef _ARRAY_HPP_
#define _ARRAY_HPP_
#include <array>
void PrintArray(const std::array<int, 5> arr)
{

}
void PrintArray(std::array<int, 5> arr)
{

}
void PrintArrayMatrix(std::array<int, 3>, 2>& myMatrix)
{
	for (const auto& row : myMatrix)
	{
		for (int col : row)
		{
			std::cout << col << "";
		}
		std::cout << "\n";
	}
}
template <size_t Size>
void ShowArray()
{
	std::array <int, 5> arr = { 3, 1, 2, 5, 6 };
	arr.size();
	arr.at(2);
	arr[2];
	arr.front();
	arr.back();
	for (auto i : arr)
	{
		std::cout << i << "";
	}
	std::array <int, 5> second = arr;
	std::array<std::array<int, 3>, 2> myMatrix;

}
#endif 
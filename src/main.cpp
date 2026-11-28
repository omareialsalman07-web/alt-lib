#include<iostream>
#include "alt/array.h"

#include "alt/vector.h"
#include "alt/list.h"
#include <vector>

void testArray()
{
	alt::array<int, 5> arr;

	arr[0] = 1;
	arr[1] = 2;
	arr[2] = 3;
	arr[3] = 4;
	arr[4] = 5;

	//arr.reverse();

	for (auto x : arr) {
		std::cout << x << std::endl;
	}
}

void testVector()
{
	struct Vector2 {
		int x, y;
		Vector2() : x(0), y(0) {}
		Vector2(int _x, int _y) : x(_x), y(_y) {}
	};

	alt::vector<Vector2> arr;

	arr.push_back(Vector2(1,5));

	std::vector<int> stdvec;
	
	//arr.clear();
	
}

void testList()
{
	alt::list<int> l;
}

int main() {

	//testArray();
	//testVector();
	

	return 0;
}
#include<iostream>
#include "alt/array.h"

#include "alt/vector.h"
#include "alt/list.h"
#include <vector>
#include <list>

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
	
	//arr.clear();
	
}

void testList()
{
	alt::list<int> l;
	l.push_back(10);
	l.push_back(20);
	l.push_back(30);
	l.push_back(40);
	l.push_back(50);

	l.Print();

	std::cout << "\n=========\n";
	//l.pop_back();
	l.pop_front();
	l.Print();
}

int main() {

	//testArray();
	//testVector();
	testList();

	return 0;
}
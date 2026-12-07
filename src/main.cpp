#include<iostream>
#include "alt/array.h"

#include "alt/vector.h"
#include "alt/list.h"
#include <vector>
#include <list>
#include <deque>
#include <algorithm>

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
	alt::vector<int> arr;

	arr.push_back(10);
	arr.push_back(20);
	
	//arr.clear();

	std::cout << arr.front() << std::endl;
	std::cout << arr.back() << std::endl;

	std::vector<int> vec;
	vec.erase(vec.begin() + 1);
}

struct Entity 
{
private:
	int value;

public:
	explicit Entity(int _value) : value(_value) {}

	void zero() { value; }

	int getVal() const { return value; }
};

void testList()
{
	alt::list<Entity> l;

	l.push_back(Entity(30));
	l.push_back(Entity(10));
	l.push_back(Entity(40));
	l.push_back(Entity(20));

	for (alt::list<Entity>::const_iterator it = l.cbegin(); it != l.cend(); ++it)
	{
		std::cout << it->getVal() << std::endl;
	}

}

int main() {

	//testArray();
	//testVector();
	testList();

	return 0;
}
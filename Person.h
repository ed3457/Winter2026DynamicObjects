#pragma once

#include <string>
using namespace std;
class Person
{

private:
	string name;

public:
	void setName(string n);
	string getName();

	Person(string n);
	Person(); 

};


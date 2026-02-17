#include "Person.h"

void Person::setName(string n)
{
	name = n;
}

string Person::getName()
{
	return name;
}

Person::Person(string n)
{

	setName(n);
}

Person::Person()
{
	setName("Not set yet");
}

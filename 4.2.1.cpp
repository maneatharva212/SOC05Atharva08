#include<iostream>
using namespace std;

class Person
{
	public:
	void walk()
{
	cout<<"The person is walking";
}
};
	class Student:public Person
{
	public:
	void walk()
{
	cout<<"The stuent is walking";
}
};
	int main()
{
	Student std;
	std.walk();
	return 0;
}

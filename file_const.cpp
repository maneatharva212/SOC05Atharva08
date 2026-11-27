#include<iostream>
using namespace std;
class person
{
public:
string name; int age;
person()
{
name="atharva";
age=18;
}
void display()
{
cout<<"the name is:"<<name;
}
};
int main()
{
person p;
p.display();
return 0;
}

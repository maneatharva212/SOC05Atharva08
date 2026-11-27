#include<iostream>
using namespace std;
class person
{
public:
string name;int age;
person(string n,int a)
{
name=n;
age=a;
}
void display()
{
cout<<"the name is:"<<name;
}
};
int main()
{
person p("atharva",18);
p.display();
return 0;
}

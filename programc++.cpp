#include<iostream>
#include<string>
using namespace std;
class Car
{
    public:
    string Brand;
    string Model;
    string Colour;
    float Engine;
    int Seat;
};
int main()
{
    Car Car1;
    Car1.Brand="Toyota";
    Car1.Model="Innova Crysta";
    Car1.Colour="Perl white";
    Car1.Engine=2.4;
    Car1.Seat=7;

    cout<<Car1.Brand<<" "<<Car1.Model<<" "<<Car1.Colour<<" "<<Car1.Engine<<" "<<Car1.Seat<<" ";
    return 0;
}

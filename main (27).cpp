
#include <iostream>
using namespace std;
int main()
{
    int radius;
    float circumference,area;
    cout<<"enter the radius of a circle";
    cin>>radius;
    area=3.142*radius*radius;
    circumference=2*3.142*radius;
    cout<<"area of a circle is"<<area<<endl;
    cout<<"circumference of a circle is"<<circumference<<endl;

    return 0;
}
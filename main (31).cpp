#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int hours,minutes,seconds,totalseconds;
    cout<<"enter time in hours";
    cin>>hours;
    cout<<"enter time in minutes";
    cin>>minutes;
    cout<<"enter time in seconds";
    cin>>seconds;
    totalseconds=(hours*3600)+(minutes*60)+seconds;
    cout<<" total seconds are"<<totalseconds<<endl;
    return 0;
}

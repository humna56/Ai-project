
#include <iostream>
using namespace std;
int main()
{
    int math,eng,comp,urdu,phy,total,average;
    cout<<"enter the marks of math";
    cin>>math;
    cout<<"enter the marks of eng";
    cin>>eng;
    cout<<"enter the marks of comp";
    cin>>comp;
    cout<<"enter the marks of urdu";
    cin>>urdu;
    cout<<"enter the marks of phy";
    cin>>phy;
    total=math+eng+comp+urdu+phy;
    average=total/5;
    cout<<"total marks are"<<total<<endl;
    cout<<"average marks are"<<average<<endl;

    return 0;
}
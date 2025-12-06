#include<iostream>
using namespace std;
int main() {
    int fahrenheit,celsius;
    cout<<"enter temperature in fahrenheit"<<endl;
    cin>>fahrenheit;
    cout<<"display the temperature in celsius"<<","<<celsius<<endl;
    celsius=5/9*(fahrenheit-32);
    return 0;
}
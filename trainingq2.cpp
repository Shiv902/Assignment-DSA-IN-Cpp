#include<iostream>
using namespace std;
int main(){
    double pi = 3.14159;
    double radius, circumference;

    cout<<"enter the radius of circle :";
    cin>>radius;
    circumference = 2*pi*radius;
    cout<<"circumference of the circle is :";
    cout<<circumference<<endl;
    return 0;
}
// #include<iostream>
// using namespace std;
// int main(){
//     int a,b,c;
//     int middle;
//     cout<<"enter firsrt number : ";
//     cin>>a;
//     cout<<"enter second number : ";
//     cin>>b;
//     cout<<"enter third number : ";
//     cin>>c;
//     middle = a+b+c/3;
//     cout<<middle;
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
 int a,b,c;
 cout<<"Enter the Three Number"<<endl;
 cin>>a>>b>>c;
 int middle;
if ((a > b && a < c) || (a < b && a > c)){
        middle = a;}
    else if ((b > a && b < c) || (b < a && b > c)){
        middle = b;}
    else{
        middle = c;}
        cout<<middle;



    return 0;
}

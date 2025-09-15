#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter natural number :";
    cin>>num;
    int sum = 0;
    for(int i =1;i<=num;i++){
        sum +=i;

    }
    cout<<"sum of n natural number is :"<<sum<<endl;
    
    
    
    return 0;

}
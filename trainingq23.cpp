#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int n;
    cout<<"Enter ther size of N to add n even number :";
    cin>>n;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum=sum+i;
        }
    }
    cout<<"sum="<<sum;
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int cost, selling;
    cout<<"enter the cost prise:";
    cin>>cost;
    cout<<"enter the selling prise:";
    cin>>selling;
    float profit = cost-selling;
   
   if(selling>cost){
   cout<<"profit"<<profit;
   }
   else{
    cout<<"loss"<<profit;
   }

    return 0 ;

}
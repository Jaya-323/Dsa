#include<iostream>
using namespace std;

int main(){
    int n , digit;
    cout<<"Enter the number:";
    cin>>n;
    while(n>1){
     if(n%2==0){
        n/=2;
        
     }
     else{
        break;
     }
   
    }
    if(n==1){
        cout<<"power of 2";
    }
    else{
        cout<<"Not a power of 2";
    }
}
#include<iostream>
using namespace std;

void reverse(int n){
   int digit , rev=0;
   while (n!=0)
   {
     digit= n%10;
     rev=rev*10+digit;
     n/=10;
   }
   cout<<"Reversed number="<<rev;
   
}
int main(){
   int n;
   cout<<"Enter the number:";
   cin>>n;
   reverse(n);
}
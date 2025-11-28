#include<bits/stdc++.h> 
using namespace std; 
int main(){
double a,b;
cin>>a;

if(2.00<a<=2.99)cout<<"Fail";
else if(3.00<=a<=3.49)cout<<"Poor";
else if(3.50<=a<=4.49)cout<<"Good";
else if(4.50<=a<=5.49)cout<<"Very good";
else if(5.50<=a<=6.00)cout<<"Excellent";
}
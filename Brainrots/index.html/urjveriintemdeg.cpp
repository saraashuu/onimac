#include<bits/stdc++.h> 
using namespace std; 
int main(){
int a,b,c;
cin>>a>>b>>c;
int negatives=0;
if(a<0) negatives++;
if(b<0) negatives++;
if(c<0) negatives++;
 if( a==0 | b==0 | c==0 ) cout<<"0";
 else if (negatives%2==0) cout<<"+";
 else cout<<"-";



}
#include<bits/stdc++.h> 
using namespace std; 
int main(){
int a,b,c,d,e;
cin>>a>>b>>c>>d>>e;
if(a!==b==c==d==e)cout<<a<<endl;
else if(b!==a==c==d==e)cout<<b;
else if(c!==a==b==d==e)cout<<c;
else if(d!==b==a==c==e)cout<<d;
else if(e!==b==c==d==a)cout<<e;

}
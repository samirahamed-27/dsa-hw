#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    
    if(n<0) cout<<"Sign: Negative"<<" | ";
    else cout<<"Sign: Positive"<<" | ";

    if(n%2==0) cout<<"Parity: Even";
    else cout<<"Paraty: Odd";

}

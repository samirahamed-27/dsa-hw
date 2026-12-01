#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int a,b,temp;
    cin>>a>>b;

    cout<<"Area: "<<a*b<<" | "<<"Perimeter: "<<2*(a+b)<<endl;
    cout<<"Diagonal: "<<sqrt(pow(a,2)+pow(b,2))<<endl;
    temp = a;
    a = b;
    b = temp;
    cout<<"After Swap: a = "<<a<<" b = "<<b;

}
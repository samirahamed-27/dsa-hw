#include<iostream>
using namespace std;
int main()
{
    double a;
    double b;
    cout<<"Enter value of A and B: ";
    cin>>a>>b;
    char c;
    cout<<"Enter aperation to be done: ";
    cin>>c;
    if(c=='/' && b==0) cout<<"error: Not disvisible by zero";
    switch (c)
    {
    case '/':cout<<a/b;
        break;
    case '*':cout<<a*b;
        break;
    case '+':cout<<a+b;
        break;
    case '-':cout<<a-b;
        break;
    case '%':cout<<int(a)%int (b);
        break;
    default:
        break;
    }
    
}
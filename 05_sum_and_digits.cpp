#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    int sumofn=0;
    for(int i=1;i<=n;i++){
        sumofn=sumofn+i;
    }
    cout<<"Sum: "<<sumofn<<" | ";
    int count=0;
    int sumofdig=0;
    while(n>0){
        count++; 
        sumofdig= sumofdig+n%10;
        n=n/10;
    }
    cout<<"count: "<<count<<" | ";
    cout<<"Sum of Digits: "<<sumofdig;

}
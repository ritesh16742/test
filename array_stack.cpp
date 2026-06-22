#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define MAX 5
int stk[MAX];
int top=-1;
int main() {
    int n,value;
    cout<<"Enter number of elements";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"Enter value";
        cin>>value;
        if(top==MAX-1){
            cout<<"Stack Overflow";
            break;
        }else{
            stk[++top]=value;
        }
        cout<<"Stack Elements:";
        for(int i=top;i>=0;i--){
        cout<<stk[i]<<" ";
        }
    }

    return 0;
}
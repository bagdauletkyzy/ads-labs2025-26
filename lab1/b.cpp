#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    int a[100000];       
    int r[100000];  
    int stack[100000];   
    int top=-1;       

    
    for (int i=0; i<n; i++) {
        cin>>a[i];
    }

    
    for (int i=0; i<n; i++) {
        
        while (top>= 0 && stack[top] > a[i]) {
            top--;
        }

        if (top==-1) {
            r[i]=-1;
        } else {
            r[i]=stack[top];
        }

        
        top++;
        stack[top]=a[i];
    }

 
    for (int i=0; i<n; i++) {
        cout<<r[i]<<" ";
    }

    return 0;
}

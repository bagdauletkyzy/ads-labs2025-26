#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    for(int i=0; i<1000000; i++){
        if(n<=1){
            cout<<"NO"<<endl;
            return 0;
        }
        if(n==2){
            cout<<"YES"<<endl;
            return 0;
        }
        if(n%2!=1){
            cout<<"NO"<<endl;
            return 0;

        }


    }
    for(int i=3; i*i<n; i++){
        if(n%i==0){
            cout<<"NO"<<endl;
            return 0;
        }

    }
    cout<<"YES"<<endl;

    return 0;




}
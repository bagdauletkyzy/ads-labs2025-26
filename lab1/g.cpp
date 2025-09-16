#include <iostream>
#include <vector>
using namespace std;
bool isPrime( int n){
    if( n<2) return false;
    for(int i=2;i*i<=n; i++){
        
        if(n%i==0) return false;
    }
    return true;

}
int main(){
    vector<int> primes;
    vector <int> s;
    int n;
    cin >> n;


    int num=2;

    while((int)primes.size()<=10000){

        if(isPrime(num)){
            primes.push_back(num);
        }
        
        num++;
    }
    for(int i=0;i<(int)primes.size();i++){
        if(isPrime(i+1)){
            s.push_back(primes[i]);
        }
    }
cout<<s[n-1]<<endl;
return 0;
    
}

#include <iostream>
using namespace std;
class Queue
{
private:
    int *data;
    int head;
    int tail;
    int size;


public:
    Queue(int cap=10000){
        data=new int[cap];
        head=0;
        tail=0;
        size=0;

    }
    ~Queue(){
        delete[] data;
    }
    void push(int x){
        data[tail]=x;
        tail=(tail+1)%1000;
        size++;

    }
    int pop(){
        int x=data[head];
        head=(head+1)%1000;
        size--;
        return x;

    }
    int front(){
        return data[head];

    
    }
    bool empty(){
        return size==0;

    }
    int getsize(){
        return size;;

    }
};

int main(){
    Queue b,n;
    int x;
    for(int i=0;i<5;i++){ //boris kartasy
        cin>>x;
        b.push(x);
    }
    int y;
    for(int i=0;i<5;i++){ //nursik kartsy
        cin>>y;
        n.push(y);
    }
    int shag=0;
    while(!b.empty() && !n.empty() && shag<1000000){
        shag++;
        int shag_b=b.front();
        int shag_n=n.front();
        b.pop();
        n.pop();
        if ((shag_b==0 && shag_n==9)) {        // Boris wins (0 > 9)
            b.push(shag_b);
            b.push(shag_n);
        }else if ((shag_b==9 && shag_n==0)) { // Nursik wins (0 > 9)
            n.push(shag_b);
            n.push(shag_n);
        }else if (shag_b > shag_n) {              // normal case
            b.push(shag_b);
            b.push(shag_n);
        }else{
            n.push(shag_b);
            n.push(shag_n);
        }
        
    }if(n.empty()){
        cout <<"Boris " << shag;

    }
    else if(b.empty()){
        cout<<"Nursik "<< shag;

    }
    else{
        cout<<"blin nichya";
    }

}


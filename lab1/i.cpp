#include <iostream>
using namespace std;

class Queue
{
private:
    int *data;
    int head;
    int tail;
    int size;
    int capacity;

public:
    Queue(int cap = 2000000) 
    {
        data = new int[cap];
        capacity = cap;
        head = 0;
        tail = 0;
        size = 0;
    }

    ~Queue()
    {
        delete[] data;
    }

    void push(int x)
    {
        data[tail] = x;
        tail = (tail + 1) % capacity;
        size++;
    }

    int pop()
    {
        int x = data[head];
        head = (head + 1) % capacity;
        size--;
        return x;
    }

    int front()
    {
        return data[head];
    }

    bool empty()
    {
        return size==0;
    }

    int getsize()
    {
        return size;
    }
};
int main() {
    int n;
    string s;
    cin>>n>>s;

    Queue qS, qK;

    for (int i=0; i < n; i++) {
        if (s[i]=='S') qS.push(i);
        else qK.push(i);
    }

    
    while (!qS.empty() && !qK.empty()) {
        int sIdx=qS.pop();
        int kIdx=qK.pop();

        if (sIdx<kIdx) {
            
            qS.push(sIdx + n);
        } else {
            
            qK.push(kIdx + n);
        }
    }

    if (qS.empty())
        cout<<"KATSURAGI\n";
    else
        cout<<"SAKAYANAGI\n";

    return 0;
}
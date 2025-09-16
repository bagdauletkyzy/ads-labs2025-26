#include <iostream>
using namespace std;

class Deque {
private:
    int *data;
    int head, tail, capacity, sz;

public:
    Deque(int cap = 2000000) {
        data = new int[cap];
        capacity = cap;
        head = cap / 2;
        tail = head;
        sz = 0;
    }
    ~Deque() { delete[] data; }

    void push_front(int x) {
        head = (head - 1 + capacity) % capacity;
        data[head]=x;
        sz++;
    }
    void push_back(int x) {
        data[tail]=x;
        tail = (tail + 1) % capacity;
        sz++;
    }
    int pop_back() {
        tail=(tail - 1 + capacity) % capacity;
        sz--;
        return data[tail];
    }
    int pop_front() {
        int x=data[head];
        head=(head + 1) % capacity;
        sz--;
        return x;
    }
    bool empty() { return sz==0; }
    int size() { return sz; }
    int operator[](int i) { return data[(head + i) % capacity]; }
};

int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;

        Deque dq;

        for (int i=n; i>=1; i--) {
            dq.push_front(i);
            for (int j=0; j<i; j++) {
                int x=dq.pop_back();
                dq.push_front(x);
            }
        }

        for (int i = 0; i < dq.size(); i++) {
            cout << dq[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}

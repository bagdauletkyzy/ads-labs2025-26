#include <iostream>
using namespace std;
class Stack
{
private:
    char *data;
    int top;

public:
    Stack(int size)
    {
        data = new char[size];
        top = -1;
    }
    ~Stack()
    {
        delete[] data;
    }

    void push(char x)
    {
        top++;
        data[top] = x;
    }

    char pop()
    {
        top--;
        return data[top + 1];
    }

    char getTop()
    {
        return data[top];
    }

    bool empty()
    {
        return top == -1;
    }
};

int main()
{
    string s;
    cin >> s;
    int n = s.size();
    Stack a(n);
    a.push(s[0]);
    for (int i = 1; i < n; ++i)
    {
        char c = s[i];
        if (!s.empty() && c == a.getTop())
        {
            a.pop();
        }
        else
        {
            a.push(c);
        }
    }

    if (a.empty())
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}
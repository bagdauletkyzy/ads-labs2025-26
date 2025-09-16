#include <iostream>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    string res1 = "", res2 = "";

    
    for (int i = 0; i < a.length(); i++) {
        if (a[i] == '#') {
            if (!res1.empty()) res1.pop_back();
        } else {
            res1 += a[i];
        }
    }

    
    for (int i = 0; i < b.length(); i++) {
        if (b[i] == '#') {
            if (!res2.empty()) res2.pop_back();
        } else {
            res2 += b[i];
        }
    }

   
    if (res1 == res2) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
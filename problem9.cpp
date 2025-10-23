#include <iostream>
using namespace std;

int sum(int n, int b) {
    if (n==0 || b==0) {
        return 0;
    }if (b>0) {
        return n+sum(n,b-1);
    }else {
        return -n+sum(n,b+1);
    }
}

int main() {
    int n, b;
    cout << "Enter number: ";
    cin >> n;
    cout << "Enter second number: ";
    cin >> b;
    cout << sum(n, b) << endl;
    return 0;
}

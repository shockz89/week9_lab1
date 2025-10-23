#include <iostream>
using namespace std;
void print(int n) {
    if (n==0) {
        cout<<n<<endl;
    }else {
        print(n-1);
        cout<<n<<endl;
    }
}
int main() {
    int n=50;
    print(n);
    return 0;
}


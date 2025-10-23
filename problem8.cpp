#include <iostream>
using namespace std;
int sum(int n) {
    if (n>10){
        return n%10+sum(n/10);
    }else {
        return n;
    }
}
int main() {
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout<<sum(n)<<endl;
    return 0;
}
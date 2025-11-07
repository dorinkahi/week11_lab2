#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> a;
    int n,even=0,odd=0;
    while(true) {
        cin >> n;
        if (n<0) {
            break;
        }
        if (n%2==0) {
            even++;
        }else {
            odd++;
        }
        a.push_back(n);
    }
    cout<<"even="<<even<<endl;
    cout<<"odd="<<odd<<endl;
    return 0;
}
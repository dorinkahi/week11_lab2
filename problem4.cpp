#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> v1;
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int j=0;j<n;j++) {
        bool exists = false;
        for (int i = 0; i < v1.size(); i++) {
            if (v1[i] == v[j]) {
                exists = true;
                break;
            }
        }
        if (!exists) {
            v1.push_back(v[j]);
        }
    }
    cout<<"Unique="<<v1.size()<<endl;
    return 0;
}
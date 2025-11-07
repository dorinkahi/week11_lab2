#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    bool is=true;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cout<<" enter number for vector;";
        cin>>v[i];
    }
    for(int i=1;i<n;i++) {
        if(v[i]<v[i-1]) {
            is=false;
            break;
        }
    }
    if(is) {
        cout<<"Sorted"<<endl;
    }else {
        cout<<"Unsorted"<<endl;
    }

    return 0;
}
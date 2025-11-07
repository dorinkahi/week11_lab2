#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n,max=0,index=0;
    bool is=true;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cout<<" enter number for vector;";
        cin>>v[i];
    }
    for (int i=0;i<n;i++) {
        if(v[i]>max) {
            max=v[i];
            index=i;
        }

    }
    cout<<"index="<<index;
    return 0;
}
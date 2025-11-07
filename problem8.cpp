#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n,a;
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++) {
        cout<<"enter a number: ";
        cin>>a;
        bool isexists=false;
        for(int j=0;j<v.size();j++) {
            if(v[j]==a) {
                isexists=true;
                break;
            }

        }
        if(!isexists) {
            v.push_back(a);
        }
    }
    for(int j=0;j<v.size();j++) {
        cout<<v[j]<<" ";
    }
    return 0;
}
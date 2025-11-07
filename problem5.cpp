#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<int> v1(n);
    vector<int> v2(n);
    vector<int> v3(n);
    for(int i=0;i<n;i++) {
        cout<<"enter element for first vector:"<<endl;
        cin>>v1[i];
    }
    for(int i=0;i<n;i++) {
        cout<<"enter element for second vector:"<<endl;
        cin>>v2[i];
    }
    for(int i=0;i<n;i++) {
        v3[i]=v1[i]+v2[i];
        cout<<v3[i]<<" ";
    }


    return 0;
}
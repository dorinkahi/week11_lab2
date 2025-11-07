#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout<<"enter a number: ";
    cin>>n;
    vector<vector<int> > v(n, vector<int>(n,0));
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cout<<"enter element: ";
            cin>>v[i][j];
        }
    }
    int sum=0,add=0;
    for(int i=0; i<n; i++) {
        sum+=v[0][i];
    }

    for(int i=1; i<n; i++) {
        for(int j=0; j<n; j++) {
            add+=v[i][j];
        }
        if(sum!=add) {
            cout<<"not magic square";
            return 0;
        }
        add=0;
    }
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            add+=v[j][i];
        }
        if(sum!=add) {
            cout<<"not magic square";
            return 0;
        }
        add=0;
    }
    for(int i=0; i<n; i++) {
        add+=v[i][i];
    }
    if(sum!=add) {
        cout<<"not magic square";
        return 0;
    }
    cout<<"Magic square"<<endl;
    return 0;


}
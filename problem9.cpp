#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n1,n2;
    cout<<"enter two numbers(rows and columns): ";
    cin>>n1>>n2;
    vector<vector<int> > matrix1(n1,vector<int>(n2,0));
    vector<vector<int> > matrix2(n1,vector<int>(n2,0));
    vector<vector<int> > sum(n1,vector<int>(n2,0));

    for(int i=0;i<n1;i++) {
        for(int j=0;j<n2;j++) {
            cin>>matrix1[i][j];
        }
    }
    for(int i=0;i<n1;i++) {
        for(int j=0;j<n2;j++) {
            cin>>matrix2[i][j];
        }
    }
    for(int i=0;i<n1;i++) {
        for(int j=0;j<n2;j++) {
            sum[i][j]=matrix1[i][j]+matrix2[i][j];
        }
    }
    for(int i=0;i<n1;i++) {
        for(int j=0;j<n2;j++) {
            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
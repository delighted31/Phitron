#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    vector<int>A(N);
    unordered_set<int>seen;
    for(int i=0;i<N;++i){
        cin>>A[i];
        if(seen.find(A[i]) != seen.end()){
            cout<<"YES"<<endl;
            return 0;
        }
        seen.insert(A[i]);
    }
    cout<<"NO"<<endl;
}

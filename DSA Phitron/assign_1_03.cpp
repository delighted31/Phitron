#include<bits/stdc++.h>
using namespace std;
int main(){
    int T; 
    cin>>T;
    for(int t=0;t<T;++t){
        int N;
        cin>>N;
        vector<int>A(N);
        for(int i=0;i<N;++i){
            cin>>A[i];
        }
        bool sorted=true; 
        for(int i=1;i<N;++i){
            if(A[i]<A[i-1]){
                sorted=false;
                break;
            }
        }
        if(sorted){
            cout<<"YES"<<endl;
        }else{ 
            cout<<"NO"<<endl;
    }
}
}

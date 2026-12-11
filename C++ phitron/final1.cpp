#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
     while(T--){
        string S,X;
        cin>>S>>X;
        for(int i=0;i<S.size();i++){
            if(S[i]==X[0]){
                string sub=S.substr(i,X.size());
                if(sub==X){
                    S.replace(i,X.size(),"#");
                }
            }
        }
        cout<<S<<endl;
    
     }
}
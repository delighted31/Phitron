#include<bits/stdc++.h>
using namespace std;
int main(){
    string in;
    while(getline(cin,in)){
        int len=in.size();
        string result="";
        for(int i=0;i<len;i++){
            if(in[i]!=' '){
                result+=in[i];
            }
        }
    sort(result.begin(),result.end());
    cout<<result<<endl;
    }
}


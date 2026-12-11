#include<iostream>
using namespace std; 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        int a[100];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int count=0;
        for(int i=0;i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                for(int k=j+1;k<n;k++){
                    if(a[i]+a[j]+a[k]==s){
                        count=1;
                        break;
                    }
                }
                if(count)
                break;
            }
            if(count)
            break;
        }
        if(count){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}
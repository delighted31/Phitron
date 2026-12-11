#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    long long val;
    Node*next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void insert_at_tail(Node*&head,Node*&tail,int val){
    Node*newnode=new Node(val);
    if(head==NULL||tail==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
}
void difference(Node*head){
    Node *tmp=head;
    long long  max=head->val;
    long long  min=head->val;
    while(tmp!=NULL){
        if(tmp->val>max){
            max=tmp->val;
        }
        if(tmp->val<min){
            min=tmp->val;
        }
        tmp=tmp->next;
    }
    cout<<max-min<<endl;
}
void print_list(Node*head){
    Node *tmp=head;
    while(tmp!=NULL){
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;
    int val;
    while(true){
        cin>>val;
        if(val==-1){
            break;
        }
        insert_at_tail(head,tail,val);
    }
    difference(head);
}
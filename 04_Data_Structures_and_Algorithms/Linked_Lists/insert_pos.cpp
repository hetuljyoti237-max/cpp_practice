#include<bits/stdc++.h>
using namespace std;

struct Node
{
int data ;
Node* next;
};
void insertbeg(Node *&head,int value)
{
    Node* new1=new Node;

    new1->data=value;
    new1->next=head;
    head=new1;
} 
void insertpos(Node* &head,int value,int pos)
{
    Node *temp;
    temp=head;
    Node* new1=new Node;
    if(pos==0)
    {
    insertbeg(head,value);
    }
    else{
    for(int i=0;i<pos-1;i++)
    {
        temp=temp->next;
    }
    if(temp=nullptr)
    {
        cout<<"Cant insert at this position";
    }
    new1->data=value;
    new1->next=temp->next;
    temp->next=new1;
}
}

int main() 
{
    Node* head=nullptr;
    Node* First=new Node;
    Node* Second=new Node;
    Node* Third=new Node;
    Node* Fourth=new Node;
    First->data=10;
    First->next=Second;
    Second->data=20;
    Second->next=Third;
    Third->data=30;
    Third->next=Fourth;
    Fourth->data=40;
    Fourth->next=nullptr;
    head=First;
    insertpos(head,100,4);
    Node* tem=new Node;
    tem=head;
    while(tem!=nullptr)
    {
        cout<<tem->data<<endl;
        tem=tem->next;
    }
    return 0;
}
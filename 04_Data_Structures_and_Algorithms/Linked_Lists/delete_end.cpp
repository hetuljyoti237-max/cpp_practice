#include<bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
};
void deleteend(Node*&head)
{
    Node* temp=head;
    
    while(temp->next!=nullptr)
    {
        temp=temp->next;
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
    Node* temp=new Node;
    temp=head;
    deleteend(head);
    while(temp!=nullptr)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    delete First;
    delete Second;
    delete Third;
    delete Fourth;
    delete temp;
    delete head;
    return 0;
}
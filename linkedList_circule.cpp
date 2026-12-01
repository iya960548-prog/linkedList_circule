#include<iostream>
using namespace std;
class linkedList{
    struct Node{
        int Num;
        Node* next;
    };
    Node* first;
    int count;
    public:
    linkedList()
    {
        first=NULL;
        count=0;
    }
    void insert(int value)
    {
        Node* newNode=new Node;
        newNode->Num=value;
        if(count==0) {
            first=newNode;
            newNode->next=first;
        }
        else{
            Node* last=first;
            while(first != last->next){
                last=last->next;
            }
            last->next=newNode;
            newNode->next=first;
        }
        count++;
    } 
    void display()
    {
        Node* curr=first;
        do
            {
                cout<<curr->Num<<"->";
                curr=curr->next;
            }  while(curr!=first);
        cout<<curr;
    }
};
int main()
{
linkedList A1;
A1.insert(10);
A1.insert(20);
A1.insert(30);
A1.insert(40);
A1.display();
}
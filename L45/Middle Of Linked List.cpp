// https://www.naukri.com/code360/problems/middle-of-linked-list_973250
/*
Following is the class structure of the Node class:

class Node
{
public:
    int data;
    Node *next;
    Node()
    {
        this->data = 0;
        next = NULL;
    }
    Node(int data)
    {
        this->data = data; 
        this->next = NULL;
    }
    Node(int data, Node* next)
    {
        this->data = data;
        this->next = next;
    }
};
*/

Node *findMiddle(Node *head) {
    Node *fast = head, *slow = head;

    while(fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
    }

    return slow;
}


/* Approach 2
Node *findMiddle(Node *head) {
    if(head==NULL)
        return NULL;

    Node* temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    int c=count/2+1,idx=1;
    temp=head;
    while(idx<c){
        temp=temp->next;
        idx++;
    }
    return temp;
}
*/


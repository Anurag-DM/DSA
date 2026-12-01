// https://www.naukri.com/code360/problems/interview-shuriken-42-detect-and-remove-loop_241049

/*************************************************
    
    class Node {
        public :

        int data;
        Node *next;

        Node(int data) {
            this -> data = data;
            this -> next = NULL;
        }
    };

*************************************************/
Node* floydDet(Node* head){
    Node* fast=head,*slow=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast)
            return slow;
    }
    return nullptr;
}

Node* startOfLoop(Node* head){
    Node* intersection=floydDet(head);
    Node* slow=head;

    while(slow!=intersection){
        slow=slow->next;
        intersection=intersection->next;
    }

    return slow;
}

Node *removeLoop(Node *head)
{
    if(floydDet(head)!=nullptr){
        Node* start=startOfLoop(head);
        Node* temp=start;

        while(temp->next!=start){
            temp=temp->next;
        }

        temp->next=NULL;
    }
    
    return head;
}
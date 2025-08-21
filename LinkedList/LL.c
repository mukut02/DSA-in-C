#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
} Node;

Node* createNode(int val){
    // Node construction
    Node* newNode = (Node* )malloc(sizeof(Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

void addNode(int val,Node* head){
    Node* mover=head;
    while(mover->next!=NULL){
        mover=mover->next;
        // go to last node
    }
    Node* newNode = createNode(val);
    mover->next = newNode;
}

void insert(int val,int pos, Node** head){

    Node* mover = *head;
    int currpos=0;
    while(mover!=NULL && currpos<pos-1){
        currpos++;
        mover = mover->next;
    }
    Node* newNode = createNode(val);
    if(pos==0){
        // insert at head
        newNode->next = *head;
        *head = newNode;
        return;
    }
    if(mover==NULL) {
        printf("Out of LinkedList can't insert!\n");
        return;
    }
    
    if( (mover->next)!=NULL){
        newNode->next = mover->next;
        mover->next = newNode;
    }
    
}

void printLL(Node* head){
    Node* mover=head;
    while(mover!=NULL){
        printf("%d ", mover->data);
        mover=mover->next;
    }
    printf("\n");
}

void deleteNode(int pos,Node** head){
    Node* mover = *head;
    if(pos==0){
        // delete head
        if(head==NULL) return;

    }
    int currpos=0;
    while(mover!=NULL && currpos<pos-1){
        mover = mover->next;
        currpos++;
    }

    if(mover==NULL || mover->next==NULL){
        printf("Out of LinkedList can't delete!\n");
        return;
    }
    if(mover->next!=NULL) mover->next = mover->next->next;
}

int main(){
  Node* head = createNode(5);
  // creating 5 -> 6 -> 10 -> 15 -> 20
  addNode(6, head);
  addNode(10, head);
  addNode(15, head);
  addNode(20, head);
  printf("val : %d\n", head->data);
//   printLL(head);
  insert(99,1,&head);
  deleteNode(4, &head);
  printLL(head);
}

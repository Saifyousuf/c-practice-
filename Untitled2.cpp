#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

Node* head = NULL;

Node* GetNewNode(int x){
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;
    return temp;

}

void InsertAtHead(int x){

}

void InsertAtTail(int x){
    if (head == NULL){
    }


    while (temp->next != NULL){

    }

}

void InsertAtAnyPosition(int n, int x){

    if (n == 1) {

    }

    for (int i = 1; i < n - 1 && temp != NULL; i++) {

    }

    if (temp == NULL) {

    }


}

void DeleteAtAnyPosition(int n){
    if (head == NULL){

    }
    Node* temp = head;
    if (n == 1) {

    }
    for(int i = 1; i < n - 1 && temp != NULL; i++) {

    }

    // Safety check in case the user asks to delete a node that doesn't exist
    if (temp == NULL || temp->next == NULL) {

    }


}

void DeleteHead(){

}

void DeleteTail(){
    if (head == NULL) return;

    // If there's only one node
    if (head->next == NULL) {

    }


    // Stop at the second-to-last node
    while(temp->next->next != NULL){

    }


}

void Traverse(){

    while (temp != NULL) // Fixed: Replaced `temp->next != head`
    {

    }

}

void Search(int x){

    while (temp != NULL) // Fixed: Replaced `temp->next != head`
    {
        if (temp->data == x)
        {
        }

    }

}

int main(){
    head = NULL;
    InsertAtHead(5);
    InsertAtHead(6);
    InsertAtHead(8);
    InsertAtTail(9);
    Traverse();

    Traverse();
    InsertAtAnyPosition(2, 11);
    Traverse();
    DeleteAtAnyPosition(2);
    Traverse();
    Search(100);
    DeleteAtAnyPosition(1);
    Traverse();
    DeleteTail(); // Will correctly delete '9'
    Traverse();   // Added this to see the final result

    return 0;
}

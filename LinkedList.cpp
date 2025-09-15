#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};




void insert(Node* &head , int x){
  Node*t = new Node();
  t->data =x;
  t->next = head;
head = t;
}

void printList(Node* head) {
  Node* t = head;
  while(t != NULL){
    cout<< t->data << "> ";
    t = t->next;
  }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL; 

    insert(head, 10);
    insert(head, 20);
    insert(head, 30);

    printList(head); 

    return 0;
}

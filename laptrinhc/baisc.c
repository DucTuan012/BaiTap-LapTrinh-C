#include<stdio.h>
#include<stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
struct Node* insert(Node *head, int index){
    struct Node *newNode = malloc(sizeof(Node));
    newNode->data = index;
    newNode->next = head; 
    return newNode;
}
int main(){
    Node *head = NULL;
    head = insert(head, 10);
    head = insert(head, 20);
    printf("%d", head->data);
}
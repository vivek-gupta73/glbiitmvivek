#include<stdio.h>
#include<stdlib.h>  
struct Node{
    int data;
    struct Node* link;
};
struct Node* del_first(struct Node* head){
    if(head==NULL){
        printf("All are empty!");
    } else {
        struct Node* temp=head;
        head=head->link;
        free(temp);
         return head;
}
}
 int main(){

    struct Node* head=NULL;
    struct Node* ptr= NULL;

    head= malloc(sizeof(struct Node));
    head->data=10;
    head->link=NULL;

    struct Node* current= malloc(sizeof(struct Node));
    current->data=20;
    current->link=NULL;
    head->link=current;

    current = malloc(sizeof(struct Node));
    current->data=30;
    current->link=NULL;
    head->link->link =current;

    current = malloc(sizeof(struct Node));
    current->data=40;
    current->link=NULL;
    head->link->link->link =current;

    head=del_first(head);
    ptr=head;
    while(ptr!=NULL){
        printf("%d -> ",ptr->data);
        ptr=ptr->link;
    } printf("NULL\n");
    while(head!=NULL){
        head=del_first(head);
    } return 0;
 }

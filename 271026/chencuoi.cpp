// cai dat danh sach luu tru so  nguyen
#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int data;
    struct Node*next;
} Node;
void initList(Node**head){
    *head=NULL;
}
//bo sung vao dau ds
void insertBegin(Node**head, int value){
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next= *head;
    *head= newNode;
}
void hienThi(Node* head){
    if(head==NULL){
        printf("\n DS rong");
    }
    else{
        printf("\n DS chua: ");
        while (head!=NULL){
            printf("%d ", head->data);
            head=head->next;
        }
    }
}
int main(){
    Node* list=NULL;
    initList(&list);
    insertBegin(&list,1);
    insertBegin(&list,2);
    insertBegin(&list,3);
    insertBegin(&list,4);
    insertBegin(&list,5);
    hienThi(list);
}

#include<stdio.h>
#include<iostream>
struct Node{
    int key;
    Node* lp;
    Node* rp;
};
Node* createNode (int _key){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp -> key = _key;
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
}
void insertBST (Node **root, int _key){
    if (*root == NULL){
        *root = createNode(_key);}
    else {
        if (_key<(*root)->key)
           insertBST(&(*root)->lp,_key);
        else if (_key>(*root)->key)
           insertBST(&(*root)->rp,_key);
        else
           return;
    }
}
Node *searchNode (Node* root, int value){
    if (root == NULL){
        return NULL;
    }
    else {
        if (root->key > value){
            searchNode (root ->lp, value);
        }
        else if (root->key < value){
            searchNode (root ->rp, value);
        }
        else{
            return root;
        }
    }
}
void hienThi(Node *root){
    if(root==NULL){
        return;
    }
    hienThi(root->lp);
    printf("%d ", root->key);
    hienThi(root->rp);

}
int main(){
    Node* bst=NULL;
    int A[7]={45,30,70,15,60,35,90};
    for (int i=0; i<7; i++){
        insertBST(&bst, A[i]);
    }
    hienThi(bst);
    Node* p = searchNode(bst,35);
}
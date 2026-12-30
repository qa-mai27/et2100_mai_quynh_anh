

#include <iostream>
 
struct Node {

    int key;

    Node* lp;

    Node* rp;

};

void delNode(Node** p);

Node* createNode(int _key) {

    Node* temp = (Node*)malloc(sizeof(Node));

    temp->key = _key;

    temp->lp = NULL;

    temp->rp = NULL;

    return temp;

}

void insertBST(Node** root, int _key) {

    if (*root == NULL)

        *root = createNode(_key);

    else {

        if (_key < (*root)->key)

            insertBST(&(*root)->lp, _key);

        else if (_key > (*root)->key)

            insertBST(&(*root)->rp, _key);

        else

            return;

    }

}

void hienThi_inorder(Node* root) {

    if (root == NULL)

        return;

    hienThi_inorder(root->lp);

    printf("%d ", root->key);

    hienThi_inorder(root->rp);

}
 
void hienThi_postorder(Node* root) {

    if (root == NULL)

        return;

    hienThi_postorder(root->lp);

    hienThi_postorder(root->rp);

    printf("%d ", root->key);

}
 
Node* searchNode(Node* root, int value) {

    if (root == NULL)

        return NULL;

    else {

        if (value < root->key)

            searchNode(root->lp, value);

        else if (value > root->key)

            searchNode(root->rp, value);

        else

            return root;

    }

}
 
void  deleteT(Node** root, int  value) {

    if (*root != NULL) {

        if (value < (*root)->key)  

            deleteT(&(*root)->lp, value);

        else  if (value > (*root)->key)  

            deleteT(&(*root)->rp, value);

        else  delNode(root);		//Xoá gốc của cây

    }

}

void  delNode(Node** p) {	//Xóa nút P & sắp lại cây

    Node* q, *r;

    if ((*p)->lp == NULL) {	//Xóa nút chỉ có cây con phải 							hoặc nút lá

        q = *p;

        *p = (*p)->rp;

    }

    else	if ((*p)->rp == NULL) 	//Xóa nút chỉ có cây con trái

    {

        q = *p;

        *p = (*p)->lp;

    }

    else { //Xóa nút có 2 cây con

        q = (*p)->lp;

        if (q->rp == NULL) {

            (*p)->key = q->key;

            (*p)->lp = q->lp;

        }

        else {

            do {//Dùng R để lưu parent của Q

                r = q;

                q = q->rp;

            } while (q->rp != NULL);

            (*p)->key = q->key; //Lấy giá trị ở Q đưa lên

            r->rp = q->lp;	//Chuyển con của Q lên vị trí Q

        }

    }

    delete  q;	//Xoá Q

}
 
 
int main()

{

    Node* bst = NULL;

    int a[12] = { 45, 30, 70, 15, 60, 35, 90, 50, 65, 62, 67, 100 };

    for (int i = 0; i < 12; i++)

        insertBST(&bst, a[i]);

   //hienThi_postorder(bst);

    //Node* p = searchNode(bst, 35);

    deleteT(&bst, 90);

    hienThi_postorder(bst);

}
 
 
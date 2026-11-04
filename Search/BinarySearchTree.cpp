#include<iostream>
using namespace std;

bool flag=true;

typedef struct BSTNode{
    int data;
    struct BSTNode *lchild,*rchild;
}BSTNode;

BSTNode *pre=NULL;

BSTNode* Search(BSTNode* root,int x)//查找
{
    if(root==NULL)
        return NULL;
    else if(x<root->data)
        return Search(root->lchild,x);
    else if(x>root->data)
        return Search(root->rchild,x);
    else
        return root;
}

void Insert(BSTNode *&root,int x){//插入
    if(root=NULL){
        root=(BSTNode*)malloc(sizeof(BSTNode));
        root->data=x;
        root->lchild=root->rchild=NULL;
    }else if(x<root->data)
    {
        Insert(root->lchild,x);
    }
    else if(x>root->data)
    {
        Insert(root->rchild,x);
    }
}

BSTNode* Create(int a[],int n){
    BSTNode* root=NULL;
    for(int i=0;i<n;i++)
    {
        Insert(root,a[i]);
    }
    return root;
}

BSTNode* FindMin(BSTNode* p){//找最小结点（最左下）
    while(p->lchild!=NULL){
        p=p->lchild;
    }
    return p;
}

void Delete(BSTNode* &root,int x){
    if(root==NULL) return;
    if(x<root->data){
        Delete(root->lchild,x);
    }
    else if(x>root->data){
        Delete(root->rchild,x);
    }
    else{
        if(root->lchild==NULL&&root->rchild==NULL)//左右子树为空，直接删除
        {
            free(root);
            root=NULL;
        }
        else if(root->lchild!=NULL&&root->rchild==NULL){
            BSTNode* temp=root;
            root=root->lchild;
            free(temp);
        }
        else if(root->rchild!=NULL&&root->lchild==NULL)
        {
            BSTNode* temp=root;
            root=root->rchild;
            free(temp);
        }
        else{
            BSTNode* next=FindMin(root->rchild);//后继：右子树中最小的结点(最左下)
            root->data=next->data;
            Delete(root->rchild,next->data);//不能写成next
        }
    }

}

void JudgeBST(BSTNode *root){
    if(root!=NULL&&flag==true){
    JudgeBST(root->lchild);
    if(pre==NULL) 
        pre=root;
    else if(root->data>pre->data) 
        pre=root;
    else 
        flag=false;
    JudgeBST(root->rchild);
    }
}
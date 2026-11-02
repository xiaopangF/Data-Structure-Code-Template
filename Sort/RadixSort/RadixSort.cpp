#include<iostream>
#define MaxDigit 3
#define Radix 10
using namespace std;
typedef struct Node{
    int data;
    struct Node* next;
}Node;

Node* CreateListR(int n)
{
    Node* p=NULL,*r=NULL,*temp;//头、尾、临时
    for(int i=0;i<n;i++)
    {
        temp=(Node*)malloc(sizeof(Node));
        cin>>temp->data;
        if(p==NULL){//插入头节点
            p=r=temp;
        }else{
            r->next=temp;r=temp;
        }
    }
    r->next=NULL;
    return p;
}

void RedixSort(Node *&p){//函数内对指针p的修改在函数外也生效
    Node *h[Radix],*t[Radix],*r;//构建并初始化所有桶
    for(int i=0;i<Radix;i++)
    {
        h[i]=t[i]=NULL;
    }
    int b=1;
    for(int d=1;d<MaxDigit;d++)
    {
        while(p!=NULL)
        {
            int k=p->data/b%Radix;
            if(h[k]==NULL)
            {
                h[k]=t[k]=p;
            }
            else{
                t[k]->next=p;t[k]=p;
            }
            p=p->next;
        }
        b*=Radix;
        for(int i=0;i<Radix;i++)
        {
            if (h[i]!=NULL)
            {
                if (p==NULL)//插入数据链表的头节点
                {
                    p=h[i];r=t[i];
                }
                else{
                    r->next=h[i];r=t[i];
                }
                h[i]=t[i]=NULL;//清空桶
            }
        }
        r->next=NULL;
    }
}

int main()
{
    Node *p;
    int n;
    cin>>n;
    p=CreateListR(n);
    RedixSort(p);
    while(p!=NULL)
    {
        cout<<p->data<<" ";
        p=p->next;
    }
    return 0;
}


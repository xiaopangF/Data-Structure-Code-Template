#include<iostream>
using namespace std;

void swap(int &a,int &b)
{
    int t=a;
    a=b;
    b=t;
}

void DownAdjust(int a[],int k,int n){
    int i=k,j=i*2;//要调整的叶节点和左孩子
    while(j<=n){//最多调整到叶节点
        if(j+1<=n&&a[j+1]>a[j]) j++;//保存较大孩子的下标
        if(a[i]<a[j]){//如果小，则换到下面
            swap(a[i],a[j]);
            i=j;
            j=i*2;
        }
        else
        {
            break;
        }
    }
}

void HeapSort(int a[],int n)
{
    //建堆（最后一个非叶子节点开始以此向下调整）
    for ( int i = n/2; i >=1;i--)
    {
        DownAdjust(a,i,n);
    }
    //排序,每轮堆顶换到最后，向下调整新的堆顶
    for (int i = n; i >= 2; i--)
    {
        swap(a[1],a[i]);
        DownAdjust(a,1,i-1);
    }
}

int main()
{
    int a[100],n;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        cin>>a[i];
    }
    HeapSort(a,n);
    for (int i = 1; i <= n; i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
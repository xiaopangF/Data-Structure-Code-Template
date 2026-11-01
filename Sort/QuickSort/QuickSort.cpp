#include<iostream>
#include<time.h>

using namespace std;
void swap(int &a,int &b)
{
    int t=a;
    a=b;
    b=t;
}

int Partition(int a[],int l,int r)
{
    int pivotloc=(l+r)/2;//取中间位置作为枢轴
    //随机选取：int pivotloc=rand()%(r-l+1)+l;r-l+1 is length of the array;+l 平移范围
    swap(a[l],a[pivotloc]);//交换到a[l]
    int pivot=a[l];//枢轴元素
    while(l<r){
        while(l<r&&a[r]>=pivot) r--;//找第一个r<枢轴的，或者r==l
        a[l]=a[r];
        while(l<r&&a[l]<=pivot) l++;
        a[r]=a[l];
    }
    a[l]=pivot;
    return l;
}

void QuickSort(int a[],int l,int r)//l和r标记区间左右端点
{
    if(l<r)//区间长度大于一才需要进行递归
    {
        int i=Partition(a,l,r);//划分
        QuickSort(a,l,i-1);
        QuickSort(a,i+1,r);
    }
}

int main()
{
    int a[1000],n;
    cin>>n;
    for(int i=0;i<n;i++)
        cin>>a[i];
    QuickSort(a,0,n-1);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}
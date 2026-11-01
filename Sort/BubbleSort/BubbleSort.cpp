#include<iostream>
using namespace std;

void swap(int &a,int &b)//引用传递
{
    int t=a;
    a=b;
    b=t;
}

//写法1
void BubbleSort(int a[],int n)
{
    for(int i=0;i<n-1;i++)//总共排n-1轮
    //每轮都从前往后依次比较相邻元素，逆序则交换
    {
        for(int j=0;j<n-1-i;j++)//注意n-1-i
        {
            if(a[j]>a[j+1])
            swap(a[j],a[j+1]);
        }
    }
}

//写法2（循环条件）
void BubbleSort2(int a[],int n)
{
    for(int i=n-1;i>0;i--)//总共排n-1轮
    //每轮都从前往后依次比较相邻元素，逆序则交换
    {
        for(int j=0;j<i;j++)//每轮少比较一对
        {
            if(a[j]>a[j+1])
            swap(a[j],a[j+1]);
        }
    }
}

//写法3
void BubbleSort3(int a[],int n)
{
    for(int i=0;i<n-1;i++)//总共排n-1轮
    //每轮都从后往前依次比较相邻元素，逆序则交换
    {
        for(int j=n-1;j>i;j--)//每轮少比较一对
        {
            if(a[j-1]>a[j])
            swap(a[j],a[j-1]);
        }
    }
}

//写法4（优化）
void BubbleSort4(int a[],int n)
{
    for(int i=0;i<n-1;i++)//总共排n-1轮
    {
        bool flag=false;//标记本轮是否有交换
        for(int j=0;j<n-1-i;j++)//每轮少比较一对
        {
            if(a[j]>a[j+1])
            {
                swap(a[j],a[j+1]);
                flag=true;
            }
        }
        if(flag==false)//本轮没有交换，说明已经有序
        break;
    }
}

int main()
{
    int a[1000];
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    cin>>a[i];
    //BubbleSort(a,n);
    //BubbleSort2(a,n);
    BubbleSort3(a,n);
    for(int i=0;i<n;i++)
    cout<<a[i]<<" ";
}
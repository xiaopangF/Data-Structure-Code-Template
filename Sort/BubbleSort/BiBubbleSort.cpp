#include<iostream>
using namespace std;
void swap(int &a,int &b)
{
    int t;
    t=a;
    a=b;
    b=t;
}

void BiBubbleSort(int a[],int n)
{
    int left=0,right=n-1;
    while(left<right){
        bool flag=false;
        //从前往后
        for(int i=left;i<right;i++)
        {
            if(a[i]>a[i+1])
            {
                swap(a[i],a[i+1]);
                flag=true;
            }
        }
        right--;
        if(flag==false) break;
        //从后往前
        flag=false;//重置
        for(int i=right;i>left;i--)
        {
            if(a[i]<a[i-1])
            {
                swap(a[i],a[i-1]);
                flag=true;
            }
        }
        left++;
        if(flag==false) break;
    }
}

int main()
{
    int a[100],n;
    cin>>n;
    for(int i=0;i<n;i++)
        cin>>a[i];
    BiBubbleSort(a,n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}
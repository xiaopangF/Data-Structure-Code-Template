#include<iostream>
using namespace std;
void BinaryInsertSort(int a[],int n){
    for(int i=1;i<n;i++)
    {
        if(a[i]<a[i-1])
        {
            //找到插入位置
            int temp=a[i];
            int left=0,right=i-1;
            while(left<=right)
            {
                int mid=(left+right)/2;
                if(temp<a[mid]){
                    right=mid-1;
                }
                else{
                    left=mid+1;
                }
            }
            //元素后移腾出位置
            for (int j = i-1; j >= left; j--)
            {
                a[j+1]=a[j];
            }
            a[left]=temp;//插入到目标位置
        }
    }
}

int main()
{
    int n,a[1000];
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    BinaryInsertSort(a,n);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
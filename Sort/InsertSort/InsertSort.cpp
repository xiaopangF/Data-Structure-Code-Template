#include<iostream>
using namespace std;
void InsertSort(int a[],int n){
    for(int i=1;i<n;i++)
    {
        if(a[i]<a[i-1])
        {
            int temp=a[i];
            int j=i-1;
            do{
                a[j+1]=a[j];
                j--;
            }while(j>=0&&temp<a[j]);
            a[j+1]=temp;   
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
    InsertSort(a,n);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
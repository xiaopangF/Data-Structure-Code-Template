#include<iostream>
using namespace std;

void ShellSort(int a[],int n)
{
    for(int d=n/2;d>=1;d/=2)
    {
        for(int i=d;i<n;i++)
        {
            if(a[i]<a[i-d])
            {
                int temp=a[i];
                int j=i-d;
                do{
                    a[j+d]=a[j];
                    j-=d;
                }while(j>=0&&a[j]>temp);
                a[j+d]=temp;
            }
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
    ShellSort(a,n);
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
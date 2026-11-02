#include<iostream>

void Merge(int a[],int l,int mid,int r)
{
    int *temp=(int *)malloc((r-l+1)*sizeof(int));
    int i=l,j=mid+1,k=0;
    while(i<=mid&&j<=r){//两区间均未放完时循环
        if(a[i]<=a[j]){//每次比较两区间最小的数，将更小的放入temp
            temp[k++]=a[i++];
        }
        else{
            temp[k++]=a[j++];
        }
    }
    while(i<=mid) temp[k++]=a[i++];
    while(j<=r) temp[k++]=a[j++];
    //数据覆盖回原数组
    for(int i=l,k=0;i<=r;i++,k++)
    {
        a[i]=temp[k];
    }
    free(temp);
}

void MergeSort(int a[],int l,int r)
{
    if(l<r){
        int mid=(l+r)/2;
        MergeSort(a,l,mid);
        MergeSort(a,mid+1,r);
        Merge(a,l,mid,r);//归并操作
    }
}

int main()
{
    int a[1000],n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    MergeSort(a,0,n-1);
    for(int i=0;i<n;i++){
        std::cout<<a[i]<<" ";
    }
    return 0;
}
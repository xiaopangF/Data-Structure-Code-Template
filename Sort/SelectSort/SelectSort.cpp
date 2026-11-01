#include<iostream>
using namespace std;

void swap(int &a,int &b){
    int t;
    t=a;
    a=b;
    b=t;
}

void SelectSort(int a[],int n){
    for(int i=0;i<n-1;i++){//总共排n-1轮，i表示每轮最小值范围的第一个位置，同时表示每一轮最小值要换到的位置
        int k=i;//记录最小值的下标
        for(int j=i+1;j<n;j++){
            if(a[j]<a[k]){
                k=j;//遇到更小的更新k
            }
        }
        if(k!=i) swap(a[i],a[k]);//将最小的数换到下标i
    }
}

int main()
{
    int a[1000];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    SelectSort(a,n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}
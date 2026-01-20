#include<iostream>
using namespace std;
void merge(int a[],int lb,int mid,int ub)
{
int i=lb;
int j=mid+1;
int k=0;

int temp[ub-lb+1];
while(i<=mid&&j<=ub)
{
    if(a[i]<=a[j])
    {
    temp[k++]=a[i++];
    }
    else
    {
        temp[k++]=a[j++];
    }
}
while(i<=mid)
{
    temp[k++]=a[i++];
}
while(j<=ub)
{
    temp[k++]=a[j++];
}

for(int x=0;x<k;x++)
{
    a[lb+x]=temp[x];
}

}
void merge_sort(int a[],int lb,int ub)
{
if(lb<ub)
{
    int mid=(lb+ub)/2;
    merge_sort(a,mid+1,ub);
    merge_sort(a,lb,mid);
    merge(a,lb,mid,ub);
}
}
int main()
{
    int a[]={12, 11, 13, 5, 6, 7};
    int b[]={38, 27, 43,3, 9, 82, 10};
    int size=sizeof(a)/sizeof(int);
    merge_sort(a,0,size-1);
    cout<<"\n sorted array1=\n";
    for(int i=0;i<size;i++)
    {
        cout<<" "<<a[i];
    }
    merge_sort(b,0,size-1);
    cout<<"\n sorted array2=\n";
    for(int i=0;i<size;i++)
    {
        cout<<" "<<b[i];
    }
}
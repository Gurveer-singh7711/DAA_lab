#include<iostream>
using namespace std;
void swap(int &x,int &y)
{
    int temp;
    temp=x;
    x=y;
    y=temp;
}
void sort(int a[],int n)
{
for(int i=0;i<n-1;i++)
{
    for(int j=i+1;j<n;j++)
    { 
        if(a[j]<a[i])
        swap(a[j],a[i]);
    }
}
}
void binary_search(int a[],int n,int k)
{
int low=0;
int high=n-1;
while(low<=high)
{
    int mid=(low+high)/2;
    if(a[mid]==k)
    {
    cout<<"\n element found at "<<mid+1;
    return;
    }
    if(k<a[mid])
    {
        high=mid-1;
    }
    if(k>a[mid])
    {
        low=mid+1;
    }
}
cout<<"\n element not found";
}
int main()
{
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n=sizeof(arr)/sizeof(int);
    sort(arr,n);
    cout<<"\n sorted array\n";
    for(int i=0;i<n;i++)
    {
        cout<<" "<<arr[i];
    }
    int k;
    cout<<"\n enter the elemenst you want to search=";
    cin>>k;
    binary_search(arr,n,k);
return 0;
}

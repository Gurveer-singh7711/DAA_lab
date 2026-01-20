#include<iostream>
using namespace std;
int max(int a,int b,int c)
{
if(a>=b&&a>=c)
{
    return a;
}
if(b>=a&&b>=c)
{
    return b;
}
return c;
}
int maxcrossingsum(int a[], int l,int m,int h)
{
int sum=0;
int leftsum=-100;
for(int i=m;i>=l;i--)
{
    sum += a[i];
    if(sum>leftsum)
    {
        leftsum=sum;
    }
}
sum=0;
int rightsum=-100;
for(int i=m+1;i<=h;i++)
{
    sum+=a[i];
    if(sum>rightsum)
    {
        rightsum=sum;
    }
}
return leftsum+rightsum;
}
int maxsubarraysum(int a[],int l,int h)
{
    if(l==h)
    {
        return a[l];
    }
    int m=(l+h)/2;
    return max(maxsubarraysum(a,l,m),maxsubarraysum(a,m+1,h),maxcrossingsum(a,l,m,h));
}
int main()
{
    int a[]={-2, -5, 6, -2, -3, 1, 5, -6};
    int n= sizeof(a)/sizeof(int);
    cout<<"max sub array sum="<<maxsubarraysum(a,0,n-1);

    return 0;
}
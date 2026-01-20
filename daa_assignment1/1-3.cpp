#include <iostream>
using namespace std;
void swap(int &x,int &y)
{
    int temp;
    temp=x;
    x=y;
    y=temp;
}
int piv(int a[], int low, int high)
{
    int p = a[low];
    int i = low + 1;
    int j = high;
while(i <= j)
    {
        while(i <= high && a[i] <= p)
        {
            i++;
        }
        while(a[j]>p)
        {
            j--;
        }
        if(i<j)
            {
                swap(a[i], a[j]);
            }
    }
    swap(a[low],a[j]);
    return j;
}
void quicksort(int arr[], int low, int high)
{
    if (low < high)
    {
        int p=piv(arr, low, high);
        quicksort(arr, low, p - 1);
        quicksort(arr, p + 1, high);
    }
}
int main()
{
    int arr[] = {4, 2, 6, 9, 2};
    int n = sizeof(arr) / sizeof(int);
    quicksort(arr, 0, n - 1);
    cout<<"sorted array=\n";
    for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<< " ";
        }
    return 0;
}

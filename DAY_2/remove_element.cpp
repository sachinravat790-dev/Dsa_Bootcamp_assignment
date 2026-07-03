#include<iostream>
using namespace std;
int main(){
    int k=0;
    int arr[7]={2,3,4,7,9,0,0};
    for(int i=0;i<7;i++)
    {
        if(arr[i]!=arr[i+1])
        {
          arr[k]=arr[i];
          k++;
        }
    }
        arr[k]=arr[4];
    for(int i=0; i<k; i++)
    {
        cout<<arr[i]<<" ";
    }
}
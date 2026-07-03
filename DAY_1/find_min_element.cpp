#include<iostream>
using namespace std;
int main(){
    int arr[5]={8,3,10,1,6};
    int result=INT_MAX;
    for(int i=0;i<5; i++)
    {
        if(arr[i]<result)
        result=arr[i];
    }
    cout<<result;

}

#include<iostream>
using namespace std;
int main(){
    int arr[5]={8,3,10,1,6};
    int largest=INT_MIN;
    int secondlargest=INT_MIN;
    for(int i=0; i<5; i++)
    {
        if(arr[i]>largest)
        {
            secondlargest=largest;
            largest=arr[i];
        }
        else if (arr[i] > secondlargest && arr[i] != largest)
            {
              secondlargest = arr[i];
            }
    }
    cout<<secondlargest;
}
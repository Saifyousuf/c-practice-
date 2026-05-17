#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {7,2,1,45,20,29,25,15};
    int i,j,min,temp;

    for(i=0; i<7; i++)
    {
        min = i;

        for(j=i+1; j<8; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }

        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    cout<<"sorted product quantities:"<<endl;

    for(i=0; i<8; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}

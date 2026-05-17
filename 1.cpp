#include <iostream>
using namespace std;

int main()
{
    int a[8] = {7,2,1,45,20,29,25,15};
    int i, j, temp;


    for(i=0; i<7; i++)
    {
        for(j=0; j<7-i; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }


    cout << "Sorted Delivery Counts:" << endl;
    for(i=0; i<8; i++)
    {
        cout << a[i] << " ";
    }


    int value;
    cout << "Enter the value to search: ";
    cin >> value;

    int low = 0, high = 7, mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == value)
        {
            cout << "Element found at position " << mid + 1;
            break;
        }
        else if(value < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return 0;
}

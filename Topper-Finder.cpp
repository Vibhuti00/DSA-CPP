#include <iostream>
#include <climits>

using namespace std;

int main()
{

    int n;

    cout << "Enter array size: ";
    cin >> n;

    int arr[100];

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    cout << "Largest number: " << largest << endl;

    if(secondLargest == INT_MIN)
    {
        cout << "Second largest does not exist";
    }
    else
    {
        cout << "Second largest number: " << secondLargest;
    }
        
    return 0;

}

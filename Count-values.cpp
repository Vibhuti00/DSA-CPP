#include <iostream>

using namespace std;

int main()
{

    int n;

    cout << "Enter array size: ";
    cin >> n;

    int arr[100];
    int positive = 0;
    int negative = 0;

    cout << "Enter array elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];

        if(arr[i] > 0)
        {
            positive++;
        }
        else if(arr[i] < 0)
        {
            negative++;
        }
    }

    cout << "Positive numbers count: " << positive << endl;
    cout << "Negative numbers count: " << negative << endl;

    return 0;
    
}

#include <iostream>
using namespace std;
int main()
{
    int a[50], size, i;

    cout<< "Enter size of an array: "<< endl;
    if(size > 50)
    {
        cout << "Overflow";
    }
    else {
    cin >> size;
    } 
    cout<< "Enter elements of the array: "<< endl;
    for(i = 0; i<size; i++)
    {
        cin >> a[i];
    }
}
#include <iostream>
using namespace std;

int main() {
    int n = 123456;
    int digit = 0;
   
    int count = 0;

    while(n > 0)
    {
        digit = n % 10;
       count++;
        n = n/10;
    }
    cout << count <<endl;

   
}

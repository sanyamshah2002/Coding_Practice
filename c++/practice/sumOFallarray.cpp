#include <iostream>
using namespace std;

int main() {
    int arr[100]; // 100 size ka array banaya
    int sum=0;

    // Loop to insert numbers 1 to 100
    for (int i = 1; i < 100; i++) {
        arr[i] = i ;  // i starts from 0, so we add 1
    }

    // Print the array to check
    for (int i = 1; i <=100; i++) {
        cout << arr[i] << " ";
        sum=sum+arr[i];

    }
    cout<<sum<<endl;

    return 0;
}

// Write a program using modern cpp features such as auto and range based for loop to traverse and display the elements of an array

#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};

    cout << "Array elements: ";
    for(auto element : arr) {
        cout << element << " ";
    }
    cout << endl;

    return 0;
}
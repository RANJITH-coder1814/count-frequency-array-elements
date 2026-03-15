#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int freq[100] = {0};

    // Count frequency
    for(int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    // Display frequency
    cout << "Frequency of elements:\n";
    for(int i = 0; i < 100; i++) {
        if(freq[i] > 0) {
            cout << i << " occurs " << freq[i] << " times" << endl;
        }
    }

    return 0;
}

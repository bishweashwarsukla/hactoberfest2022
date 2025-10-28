#include <iostream>
#include <vector>
#include <algorithm> // for swap()
using namespace std;

void bubbleSort(vector<int>& arr, bool ascending) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (ascending ? (arr[j] > arr[j + 1]) : (arr[j] < arr[j + 1])) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    char choice;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid size. Exiting..." << endl;
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nEnter your choice:\n";
    cout << "\tPress 'A' for Ascending order\n";
    cout << "\tPress 'D' for Descending order\n";
    cin >> choice;

    if (choice == 'A' || choice == 'a') {
        bubbleSort(arr, true);
        cout << "\nSorted in Ascending Order: ";
    } 
    else if (choice == 'D' || choice == 'd') {
        bubbleSort(arr, false);
        cout << "\nSorted in Descending Order: ";
    } 
    else {
        cout << "Invalid choice. Exiting..." << endl;
        return 0;
    }

    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}

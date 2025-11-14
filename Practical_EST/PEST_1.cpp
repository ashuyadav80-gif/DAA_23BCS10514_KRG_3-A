#include <iostream>
#include <vector> 

using namespace std;


int main() {
    int n;
    
    cout << "Enter the size of the 1D array: ";
    if (!(cin >> n) || n <= 0) {
        cerr << "Invalid size entered. Program will now exit." << endl;
        return 1;
    }
    
    vector<int> arr(n);
    
    cout << "Enter " << n << " integer elements (separated by spaces or newlines): ";
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "\n--- Array Data Entered ---" << endl;
    cout << "Array: [";
    for (size_t i = 0; i < arr.size(); ++i) {
        cout << arr[i];
        if (i < arr.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
    
    return 0;
}
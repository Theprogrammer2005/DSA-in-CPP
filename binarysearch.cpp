#include <iostream>
#include <algorithm> // Not strictly needed for this basic version but good practice
#include <cstddef>   // For std::size_t
using namespace std;

// Function to perform Binary Search
int binarySearch(const int arr[], size_t size, int key) {
    int low = 0;
    // Use the array size to calculate the last index correctly.
    // We cast size to int for compatibility with low and high, assuming size won't exceed INT_MAX.
    int high = static_cast<int>(size) - 1; 
    
    while (low <= high) {
        // Calculate the middle index. 
        // A safer way to prevent potential integer overflow is: low + (high - low) / 2
        int mid = low + (high - low) / 2;

        if (arr[mid] == key) {
            // Key found, return the index
            return mid; 
        } else if (arr[mid] < key) {
            // Key is in the upper half (right side), so move the low pointer
            low = mid + 1; 
        } else { // arr[mid] > key
            // Key is in the lower half (left side), so move the high pointer
            high = mid - 1; 
        }
    }
    
    // Key not found in the array
    return -1; 
}

int main() {
    // The array MUST be sorted for Binary Search to work
    int arr[] = {0, 1, 2, 4, 5, 6, 7, 8, 9, 11};
    // Calculate the size of the array (number of elements)
    const size_t size = sizeof(arr) / sizeof(arr[0]);
    
    // The value you want to search for
    const int searchKey = 7; 
    
    // Perform the search
    int resultIndex = binarySearch(arr, size, searchKey);
    
    // Output the result
    if (resultIndex != -1) {
        cout << "Element " << searchKey << " found at index: " << resultIndex << endl;
        cout << "Value at that index: " << arr[resultIndex] << endl;
    } else {
        cout << "Element " << searchKey << " not found in the array." << endl;
    }
    
    return 0;
}

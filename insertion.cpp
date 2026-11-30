#include <iostream>

// Function to perform insertion sort
void insertionSort(int arr[], int size) {
    // Start from the second element (index 1)
    for (int i = 1; i < size; i++) {
        int key = arr[i]; // The element to be positioned
        int j = i - 1;

        // Shift elements of the sorted segment to the right 
        // if they are greater than the key
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        // Insert the key into its correct sorted location
        arr[j + 1] = key;
    }
}

// Helper function to display the array
void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

int main() {
    int data[] = {12, 11, 13, 5, 6};
    int size = sizeof(data) / sizeof(data[0]);

    std::cout << "Original array: ";
    printArray(data, size);

    insertionSort(data, size);

    std::cout << "Sorted array:   ";
    printArray(data, size);

    return 0;
}

// Computed mean, median and mode of a given array of integers through functions mean, median, mode and sort. 
// The method was step by step processing with loops and manual sorting to locate necessary values.

#include <stdio.h>
#include <stdlib.h>

// calculating average value of elements
float mean(int arr[], int n) {
    int sum = 0;

    // adding all elements
    for(int i = 0; i < n; i++)
        sum += arr[i];

    // returning mean value
    return (float)sum / n;
}

// sorting array using simple method
void sort(int arr[], int n) {

    // comparing and swapping elements
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j+1]) {

                // swapping values
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

// finding middle value after sorting
float median(int arr[], int n) {

    // calling sort function
    sort(arr, n);

    // checking even or odd length
    if(n % 2 == 0)
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    else
        return arr[n/2];
}

// finding most frequent values
void mode(int arr[], int n) {

    int maxCount = 0;

    // counting frequency of each element
    for(int i = 0; i < n; i++) {
        int count = 1;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j])
                count++;
        }

        // storing highest frequency
        if(count > maxCount)
            maxCount = count;
    }

    // printing elements with highest frequency
    printf("Mode(s): ");
    for(int i = 0; i < n; i++) {
        int count = 1;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j])
                count++;
        }

        if(count == maxCount)
            printf("%d ", arr[i]);
    }

    printf("\n");
}

// starting program execution
int main() {

    // storing sample data
    int arr[] = {1, 2, 2, 3, 4, 5, 2};
    int n = sizeof(arr)/sizeof(arr[0]);

    // printing results
    printf("Mean: %.2f\n", mean(arr, n));
    printf("Median: %.2f\n", median(arr, n));
    mode(arr, n);

    return 0;
}
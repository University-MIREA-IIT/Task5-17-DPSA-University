#include <iostream>

#include "../../include/task.h"
#include "../../include/utils.h"

using namespace std;

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void adjust(int data[], int index, int n, int& swaps, int& comparisons) {
    int largest = index;
    int left = 2*index + 1;
    int right = 2*index + 2;

    if (left < n && data[left] > data[largest])
        largest = left;

    if (right < n && data[right] > data[largest])
        largest = right;

    comparisons += 2;

    if (largest != index) {
        swaps++;
        swap(data[index], data[largest]);
        adjust(data, largest, n, swaps, comparisons);
    }
}

void TournamentSort(int data[], int n) {
    int comparisons = 0, swaps = 0;

    for (int i = n / 2 - 1; i >= 0; i--) {
        adjust(data, i, n, swaps, comparisons);
    }

    for (int i = n - 1; i >= 1; i--) {
        swaps++;
        swap(data[0], data[i]);
        adjust(data, 0, i, swaps, comparisons);
    }

    cout<<"Swaps: "<<swaps<<endl;
    cout<<"Comparisons: "<<comparisons<<endl;
}

void CocktailSort(int arr[], int n) {
    unsigned long long int comparisons = 0, swaps = 0;
    bool swapped = true;
    int start = 0;
    int end = n - 1;

    while (swapped) {
        swapped = false;
        for (int i = start; i < end; i++) {
            comparisons++;
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                swapped = true;
                swaps++;
            }
        }
        if (!swapped) break;

        swapped = false;
        end--;

        for (int i = end - 1; i >= start; i--) {
            comparisons++;
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                swapped = true;
                swaps++;
            }
        }
        start++;
    }

    cout<<"Swaps: "<<swaps<<endl;
    cout<<"Comparisons: "<<comparisons<<endl;
}
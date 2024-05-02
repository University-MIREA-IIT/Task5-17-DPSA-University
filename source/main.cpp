#include <iostream>

#include "../include/task.h"
#include "../include/utils.h"

int main() {
    srand(time(NULL));

    int n;
    cin>>n;
    int* data = new int[n];

//    RandomArrayInRange(data, n, 0, 100);

    for (int i = 0; i < n; i++) {
        data[i] = i;
    }

//    PrintArray(data, n);

    unsigned int start = clock();

//    TournamentSort(data, n);
    CocktailSort(data, n);

    unsigned int end = clock();

//    PrintArray(data, n);

    cout<<"Time: "<<(end - start) / (double)CLOCKS_PER_SEC<<" sec"<<endl;

    delete[] data;

    return 0;
}
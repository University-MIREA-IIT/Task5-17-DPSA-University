#ifndef TASK2_17_DPSA_UNIVERSITY_TASK_H
#define TASK2_17_DPSA_UNIVERSITY_TASK_H

#include <vector>
#include <string>

using namespace std;

void swap(int& a, int& b);

void adjust(int data[], int index, int n, int& swaps, int& comparisons);

void TournamentSort(int data[], int n);

void CocktailSort(int arr[], int n);

#endif //TASK2_17_DPSA_UNIVERSITY_TASK_H

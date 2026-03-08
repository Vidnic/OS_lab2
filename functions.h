#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <windows.h>

struct ThreadData {
    int* vctr;
    int n;
    int min_idx;
    int max_idx;
    double avg;
};

DWORD WINAPI min_max(LPVOID lpParam);
DWORD WINAPI average(LPVOID lpParam);

#endif
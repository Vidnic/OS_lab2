#include <gtest/gtest.h>
#include "../functions.h"
#include <windows.h>

TEST(ThreadTest, MinMaxTest)
{
    int arr[] = {5, 2, 8, 1, 9};

    ThreadData data;
    data.vctr = arr;
    data.n = 5;

    HANDLE hThread;
    DWORD id;

    hThread = CreateThread(NULL, 0, min_max, &data, 0, &id);
    WaitForSingleObject(hThread, INFINITE);

    EXPECT_EQ(arr[data.min_idx], 1);
    EXPECT_EQ(arr[data.max_idx], 9);

    CloseHandle(hThread);
}

TEST(ThreadTest, AverageTest)
{
    int arr[] = {1, 2, 3, 4, 5};

    ThreadData data;
    data.vctr = arr;
    data.n = 5;

    HANDLE hThread;
    DWORD id;

    hThread = CreateThread(NULL, 0, average, &data, 0, &id);
    WaitForSingleObject(hThread, INFINITE);

    EXPECT_DOUBLE_EQ(data.avg, 3.0);

    CloseHandle(hThread);
}

TEST(ThreadTest, CombinedTest)
{
    int arr[] = {10, 20, 30, 40, 50};

    ThreadData data;
    data.vctr = arr;
    data.n = 5;

    HANDLE h1, h2;
    DWORD id1, id2;

    h1 = CreateThread(NULL, 0, min_max, &data, 0, &id1);
    h2 = CreateThread(NULL, 0, average, &data, 0, &id2);

    WaitForSingleObject(h1, INFINITE);
    WaitForSingleObject(h2, INFINITE);

    EXPECT_EQ(arr[data.min_idx], 10);
    EXPECT_EQ(arr[data.max_idx], 50);
    EXPECT_DOUBLE_EQ(data.avg, 30.0);

    CloseHandle(h1);
    CloseHandle(h2);
}
#include <iostream>

int minOf(const int* array, int size)
{
    int smallestValue;
    if (size > 0)
    {
        smallestValue = array[0];
    }

    for (int i = 0; i < size; i++)
    {
        if (array[i] < smallestValue)
        {
            smallestValue = array[i];
        }
    }
    return smallestValue;
}

int maxOf(const int* array, int size)
{
    int biggestValue;
    if (size > 0)
    {
        biggestValue = array[0];
    }
    for (int i = 0; i < size; i++)
    {
        if (array[i] > biggestValue)
        {
            biggestValue = array[i];
        }
    }
    return biggestValue;
}

int countInRange(const int* array, int size, int low, int high)
{
    int counter = 0;

    for (int i = 0; i < size; i++)
    {
        if (array[i] <= high && array[i] >= low)
        {
            counter++;
        }
    }
    return counter;
}

int main()
{
    int array[4] = {-1,-2,2,7};
    std::cout << minOf(array, 4) << "\n"; //expect -2
    std::cout << maxOf(array, 4) << "\n"; //expect 7
    std::cout << countInRange(array, 4, 2, 7) << "\n"; //expect 2

    int negArray[3] = {-1, -2,-3};
    std::cout << minOf(negArray, 4) << "\n"; //expect -3
    std::cout << maxOf(negArray, 4) << "\n"; //expect -1
    std::cout << countInRange(negArray, 4, 2, 7) << "\n"; //expect 0
}
#include <iostream>

/**
 * make a bool function to take in an array, a size, and an out
 * 
 * make a checker to see if the array is empty, if so return false
 * 
 * make a variable to store rising length, set to 1
 * make a variable to store current rising length, set to 1
 * 
 * for each element from [1]:
 *     if rising:
 *         current++
 *     else:
 *         if current > best:
 *             best = current
 *         current = 1
 * 
 * if current > best , best = current
 * out = risingLength
 * return true
 */

bool riseCheck(const int* array, int size, int& out)
{
    if(size <= 0)
    {
        return false;
    }

    int longest = 1;
    int current = 1;

    for(int i = 1; i < size; i++)
    {
        if (array[i] > array[i-1])
        {
            current++;
        }
        else
        {
            if(current > longest)
            {
                longest = current;
            }
            current = 1;
        }
    }
    if (current > longest)
    {
        longest = current;
    }
    out = longest;
    return true;
}

int main()
{
    int length = 0;
    int array[6] = {1, 2, 1, 2, 1, 2};
    if(riseCheck(array,6,length))
    {
        std::cout << length;
    }
}
#include <iostream>
#include <iterator>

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
 *         if current > longest:
 *             longest = current
 *         current = 1
 * 
 * if current > longest , longest = current
 * out = longest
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
    if(riseCheck(array,std::size(array),length))
    {
        std::cout << length << "\n";
    }
    int array2[5] = {1, 2, 3, 1, 2};
    if(riseCheck(array2,std::size(array2),length))
    {
        std::cout << length << "\n";
    }
    int array3[5] = {3, 1, 2, 3, 4};
    if(riseCheck(array3,std::size(array3),length))
    {
        std::cout << length << "\n";
    }
    int array4[3] = {5, 4, 3};
    if(riseCheck(array4,std::size(array4),length))
    {
        std::cout << length << "\n";
    }
    int array5[3] = {2, 2, 3};
    if(riseCheck(array5,std::size(array5),length))
    {
        std::cout << length << "\n";
    }

    if(riseCheck(nullptr,0,length))
    {
        std::cout << length << "\n";
    }
    else
    {
    std::cout << "no value\n";
    }
    

    /* test
    {1, 2, 1, 2, 1, 2} -> 2
    {1, 2, 3, 1, 2} → 3
    {3, 1, 2, 3, 4} → 4
    {1, 2, 1, 2, 1, 2} → 2
    {2, 2, 3} → 2
    size 0 → "no value"
    */
}
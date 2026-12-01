#include <iostream>

bool minOf(const int* array, int size, int& result)
{
    if (size <= 0)  {return false;}

    int smallestValue = array[0];

    for (int i = 1; i < size; i++)
    {
        if (array[i] < smallestValue)
        {
            smallestValue = array[i];
        }
    }
    result = smallestValue;
    return true;
}

bool maxOf(const int* array, int size, int& result)
{
    if (size <= 0) {return false;}

    int biggestValue = array[0];
    
    for (int i = 1; i < size; i++)
    {
        if (array[i] > biggestValue)
        {
            biggestValue = array[i];
        }
    }
    result = biggestValue;
    return true;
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

void print(bool exists, int value)
{
    if(exists)
    {
        std::cout << value << "\n";
    }
    else
    {
        std::cout << "no value\n";
    }
}

int main()
{
    bool found;
    int holder = 0;
 
    found = minOf(nullptr, 0, holder);
    print(found, holder); //expect no value

    found = maxOf(nullptr, 0, holder);
    print(found, holder); //expect no value

    int array[4] = {-1,-2,2,7};

    int sizeA = sizeof(array) / sizeof(array[0]);

    found = minOf(array, sizeA, holder); //expect -2
    print(found,holder);

    found = maxOf(array, sizeA,holder); //expect 7
    print(found,holder);    

    std::cout << countInRange(array, sizeA, 2, 7) << "\n"; //expect 2

    int negArray[3] = {-1, -2,-3};
    int sizeB = sizeof(negArray) / sizeof(negArray[0]);

    found = minOf(negArray, sizeB,holder); //expect -3
    print(found, holder);
    found = maxOf(negArray, sizeB,holder); //expect -1
    print(found, holder);

    std::cout << countInRange(negArray, sizeB, 2, 7) << "\n"; //expect 0
}
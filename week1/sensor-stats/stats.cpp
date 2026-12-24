#include <iostream>
bool isValid(int reading);                                       // true if 0–100 inclusive
bool findMaxMin(const int *array, int size, int &max, int &min); // false if array is empty (no valids)
bool average(const int *array, int size, double &avg);           // finds average of everything, false if array is empty

int main()
{
    int array[100];
    int size = 0;
    int invalidcount = 0;
    int max = 0;
    int min = 0;
    double avg = 0;
    int reading;
    while (size < 100 && std::cin >> reading)
    {
        if (isValid(reading))
        {
            array[size] = reading;
            size++;
        }
        else
        {
            invalidcount++;
        }
    }

    std::cout << "Valid Count: " << size << " Invalid Count: " << invalidcount << "\n";

    if (findMaxMin(array, size, max, min))
    {
        std::cout << "Max Value: " << max << " Min Value: " << min << "\n";
        if (average(array, size, avg))
        {
            std::cout << "Average Value: " << avg << "\n";
        }
    }
    else
    {
        std::cout << "No Valid Values\n";
    }
}

bool isValid(int reading)
{
    return reading >= 0 && reading <= 100;
}

bool findMaxMin(const int *array, int size, int &max, int &min)
{
    if (size <= 0)
    {
        return false;
    }
    max = array[0];
    min = array[0];

    for (int i = 1; i < size; i++)
    {
        if (array[i] < min)
        {
            min = array[i];
        }
        if (array[i] > max)
        {
            max = array[i];
        }
    }
    return true;
}
bool average(const int *array, int size, double &avg)
{
    if (size <= 0)
    {
        return false;
    }
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }
    avg = double(sum) / size;
    return true;
}
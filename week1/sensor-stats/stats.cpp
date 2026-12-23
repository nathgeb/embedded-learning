#include <iostream>
bool isValid(int reading);   // true if 0–100 inclusive
bool findMaxMin(const int* array, int size, int& max, int& min); //false if array is empty (no valids)
bool average(const int* array, int size, double& avg); //finds average of everything, false if array is empty
/**
 * int array[100];
 * int size = 0;
 * invalidcount = 0;
 * int max = 0;
 * int min = 0;
 * double avg = 0;
 * while(reading input and size < 100)
 * {
 *  if isValid
 *  {
 *  add to array
 *  size++;
 *  }
 *  else
 *  {
 *   invalidcount++;
 *  }
 * }
 * print valid count (size) and invalid count
 * if (findMaxMin)
 * {
 * print max and min values
 *  if(average) 
 *  {
 *  print avg
 *  }
 * }
 * else
 * {
 * print no valid values
 * }
 */

int main()
{
int array[100];
int size = 0;
int invalidcount = 0;
int max = 0;
int min = 0;
double avg = 0;
double reading;
while(size < 100 && std::cin >> reading)
{
    if (isValid)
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

    if(findMaxMin(array, size, max, min))
    {
     std::cout << "Max Value: " << max << " Min Value : " << min << "\n";
     if (average(array, size, avg))
    {
     std::cout << "Average Value" << avg << "\n";
    }

    }
    else
    {
        std::cout << "No Valid Values\n";
    }

}

bool isValid(int reading)
{
    //gotta add
}

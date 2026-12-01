#include <iostream>

int main()
{
    int a = 1, b = 2;

    //predict output of 2, as BEDMAS is followed
    std::cout << a+b/2 << "\n";

    //predict output of 1, as int is truncated
    std:: cout << (a+b)/2 << "\n";

    //predict output of 1.5, as sum is made a double before divison
    std::cout << double(a+b)/2 << "\n";

    //predit output of 1, divison happens before it's casted to a double, so value is 1.0 which is printed as 1
    std::cout << double((a+b)/2) << "\n";
}
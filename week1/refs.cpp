#include <iostream>

void f(int a, int& b, const int& c) {
    a = a + 10;
    b = b + 10;
    std::cout << a << " " << b << " " << c << "\n";
}

int main() {
    int x = 1, y = 2, z = 3;
    f(x, y, z);
    std::cout << x << " " << y << " " << z << "\n";
}

void tryChange(const int& r) 
{
 // r = 10;  // ERROR: assignment of read-only reference 'r'
             // const& can be read but not changed
}

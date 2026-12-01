#include <iostream>

void show(int arr[]) {
    std::cout << "inside:  " << sizeof(arr) << "\n"; //will print the size of the pointer due to decay
}

int main() {
    int a[5] = {3, 1, 4, 1, 5};
    std::cout << "outside: " << sizeof(a) << "\n";
    show(a);
}
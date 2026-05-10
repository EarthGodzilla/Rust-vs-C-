#include <iostream>
#include <cstring>
using namespace std;

// Struct for PT4
struct Person {
    int age;
    double height;
};

int main() {
    //PT1
    cout << " Part 1: Primitive Types " << "\n";
    int a = 10;
    float b = 3.14;
    double c = 3.1415926535;
    bool flag = true;
    char ch = 'A';
    cout << a << " " << b << " " << c << " " << flag << " " << ch << "\n";

    //PT2
    cout << "\n Part 2: Strings " << "\n";
    char str1[] = "Hello";
    char str2[20];
    strcpy(str2, str1);
    strcat(str2, " World");
    cout << str2 << "\n";

    //PT3
    cout << "\n Part 3A: Static Array " << "\n";
    int arr[] = {1,2,3,4,5};
    for(int i = 0; i < 5; i++) cout << arr[i] << " ";
    cout << "\n";

    cout << "\n Part 3B: Dynamic Array " << "\n";
    int *dynArr = new int[5]{1,2,3,4,5};
    for(int i = 0; i < 5; i++) cout << dynArr[i] << " ";
    cout << "\n";
    delete[] dynArr;

    //PT4
    cout << "\n Part 4: Struct " << "\n";
    Person p1 = {20, 5.9};
    cout << "Age: " << p1.age << ", Height: " << p1.height << "\n";

    //PT5
    cout << "\n Part 5: Pointers & References " << "\n";
    int x = 5;
    int *ptr = &x;
    int &ref = x;

    cout << "Pointer value: " << *ptr << "\n";
    cout << "Reference value: " << ref << "\n";

    //PT6
    cout << "\n Part 6: Memory Layout " << "\n";
    int arr2[3] = {10,20,30};
    cout << &arr2[0] << " " << &arr2[1] << " " << &arr2[2] << "\n";

    cout << "\n Dangling Pointer " << "\n";
    int* dp = new int(10);
    delete dp;
    cout <<"Unpridictable behavior:"<< *dp << "\n"; // broken code wont run correctly

    cout << "\n Precision Loss " << "\n";
    float big = 1e10;
    float small = 1.0;
    cout << (big + small) << " vs " << big << "\n";

    cout << "\n Out of Bounds " << "\n";
    cout << arr[10] << "\n"; 

    return 0;
}
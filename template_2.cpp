#include <iostream>
using namespace std;

template <class T>
T add(T a, T b)
{
    return a + b;
}

int main()
{
    cout << add(10, 60) << endl;
    cout << add(5.5,9.5);

    return 0;
}
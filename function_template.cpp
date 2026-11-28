#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b)
{
    return a + b;
}

int main()
{
    cout << "Integer addition: " << add(10, 20) << endl;

    cout << "Float addition: " << add(5.5, 2.5) << endl;

    cout << "Double addition: " << add(10.25, 5.75) << endl;

    return 0;
}
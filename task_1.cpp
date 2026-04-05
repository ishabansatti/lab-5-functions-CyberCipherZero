// Sir you told us to name proto_practice.cpp but also contradicted by saying that tasks should be named like task_1 so in the end I ended up on task_1.cpp
#include <iostream>
using namespace std;

int square(int n);   // function prototype

int main()
{
    cout << square(7) << endl;
    return 0;
}

int square(int n)
{
    return n * n;
}
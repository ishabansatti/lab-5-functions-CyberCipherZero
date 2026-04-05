#include <iostream>
using namespace std;

int generateID()
{
    static int id = 1001;
    return id++;
}

int main()
{
    for (int i = 0; i < 5; i++)
    {
        cout << generateID() << endl;
    }

    return 0;
}
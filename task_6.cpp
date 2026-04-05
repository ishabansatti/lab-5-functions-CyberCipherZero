#include <iostream>
using namespace std;

int main()
{
    int counter = 0;

    auto increase = [&counter]()
    {
        counter++;
    };

    increase();
    cout << "Counter = " << counter << endl;

    increase();
    cout << "Counter = " << counter << endl;

    increase();
    cout << "Counter = " << counter << endl;

    return 0;
}
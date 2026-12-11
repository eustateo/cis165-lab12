#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    const int MIN_RANDOM_VALUE = 1;
    const int MAX_RANDOM_VALUE = 100;
    const int RANGE_SIZE = MAX_RANDOM_VALUE - MIN_RANDOM_VALUE + 1;
    int values[SIZE];

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int index = 0; index < SIZE; index++)
    {
        values[index] = rand() % RANGE_SIZE + MIN_RANDOM_VALUE;
    }

    int smallest = values[0];
    int largest = values[0];

    for (int index = 1; index < SIZE; index++)
    {
        if (values[index] < smallest)
        {
            smallest = values[index];
        }
        if (values[index] > largest)
        {
            largest = values[index];
        }
    }

    cout << "Array:";
    for (int index = 0; index < SIZE; index++)
    {
        cout << ' ' << values[index];
    }
    cout << endl;
    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;

    return 0;
}

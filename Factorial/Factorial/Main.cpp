#include <iostream>

using namespace std;

int Factorial(int n)
{
    int temp = 1;
    for (int i = 1; i < n + 1; i++)
    {
        cout << "Factorial : " << i << endl;
        temp *= i;
    }
    return temp;
}

int main()
{
    int num = Factorial(5);
    cout << "Num : " << num << endl;

    return 0;
}
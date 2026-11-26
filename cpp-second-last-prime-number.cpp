
#include <iostream>
using namespace std;

int main()
{
    int n, count = 0, secondLast = 0;

    cout << "Enter a number: ";
    cin >> n;

    for (int i = 2; i <= n; i++)
    {
        int flag = 0;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            secondLast = count;
            count = i;
        }
    }

    if (secondLast != 0)
        cout << "Second Last Prime Number = " << secondLast;
    else
        cout << "Second last prime number not found";

    return 0;
}


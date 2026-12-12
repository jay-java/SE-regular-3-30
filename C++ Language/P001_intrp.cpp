#include <iostream>

using namespace std;
int main()
{
    cout << "hello developers" << endl;
    cout << "hello developers" << endl;

    cout << "enter num = ";
    int i;
    cin >> i;
    cout << "i = " << i;

    int j;
    for (j = 1; j <= 5; j++)
    {
        cout << "j = " << j << endl;
    }

    int a[] = {1, 2, 3, 4, 5};
    int index;
    for (index = 0; index <= 4; index++)
    {
        cout << "a[" << index << "] = " << a[index] << endl;
    }
    return 0;
}

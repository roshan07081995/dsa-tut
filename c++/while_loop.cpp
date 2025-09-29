#include <iostream>
using namespace std;
int main()
{

    for (int i = 0; i < 5; i++)
    {
        cout << "i=" << i << endl;
        if (i == 2)
        {
            continue;
        }
        cout << "outside" << endl;
    } // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5; j++)
    //     {
    //         cout << i << j << endl;
    //     }
    // }
    // // int length = 0;
    // int breadth = 0;
    // char choice;
    // do
    // {
    //     cout << "Enter length and breadth " << endl;
    //     cin >> length >> breadth;
    //     int area = length * breadth;
    //     cout << "The area = " << area << endl;
    //     cout << "do u want to continue ? Type y or n" << endl;
    //     cin >> choice;
    // } while (choice == 'y');
    // int i = 0;
    // do
    // {
    //     cout << "hi" << endl;
    //     i++;
    // } while (i > 0);
    // while (i = 1)
    //     ;
    // {
    //     cout << "in while" << endl;
    // }
    // cout << "outside while" << endl;
    // cout << "Hi" << endl;
    return 0;
}
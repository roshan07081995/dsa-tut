#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<char> vec = {'a', 'b', 'c'};
    vec.push_back('r');
    vec.pop_back();
    cout << vec.at(1) << endl;
    cout << "size = " << vec.size() << endl;
    for (char val : vec)
    {
        cout << val << endl;
    }
    return 0;
}
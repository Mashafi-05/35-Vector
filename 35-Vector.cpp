#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> num = {1, 6, 8, 4, 9};

    cout << "Before [ ";
    for (int i = 0; i < num.size(); i++)
    {
        cout << num[i] << " ";
    }
    cout << "]\n";

    cout << *num.begin() << '\n';

    cout << num.front() << '\n';
    cout << num.back() << '\n';

    num.insert(num.begin()+2, 66); // Main line

    cout << "After[ ";
    for (int i = 0; i < num.size(); i++)
    {
        cout << num[i] << " ";
    }
    cout << "]";
    return 0;
}
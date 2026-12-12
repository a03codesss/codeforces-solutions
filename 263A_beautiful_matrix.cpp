#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int x, moves=0;
    for(int i = 0; i < 5; ++i)
    {
        for(int j = 0; j < 5; ++j)
        {
            cin >> x;
            if(x == 1) moves = abs(i-2) + abs(j-2);
        }
    }
    
    cout << moves << "\n";
    return 0;
    
}


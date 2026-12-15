#include <iostream>
using namespace std;

int main()
{
 long long k, n, w;
 cin >> k >> n >> w;
 
 long long cost = 0;
 //Without loop Time Complexity = O(1):
 //cost = k * w * (w + 1) / 2;

 //With Loop Time Complexity = O(w):
 for (long long i = 1; i <= w; ++i) cost += k*i;
 
 long long borrow = (cost > n) ? cost - n : 0;
 cout << borrow << "\n";
 return 0;

}

#include <iostream>
using namespace std;

int main()
{
  ios :: sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n, x, y, z;
  int sumX = 0, sumY = 0, sumZ = 0;
  cin >> n;
  
  for(int i = 0; i < n; ++i)
  {
    cin >> x >> y >> z;
    sumX += x;
    sumY += y;
    sumZ += z;
   }

  cout << ((sumX == 0 && sumY == 0 && sumZ == 0) ? "YES" : "NO") << "\n";
  return 0;

}

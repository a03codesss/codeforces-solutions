#include <iostream>
using namespace std;

int nextRound(int a[], int n, int k)
{
  int count = 0;
  for(int i = 0; i < n; i++) if(a[i] > 0 && a[i] >= a[k-1]) count++;
  return count;
}

int main()
{ 
  int n, k, a[50];
  cin >> n >> k;
  for(int i=0; i<n; ++i) cin >> a[i];
  cout << nextRound(a, n, k) << "\n";
  return 0;
}

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
  ios :: sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  string s;
  cin >> n >> s;
  
  int countA = count(s.begin(), s.end(), 'A');
  int countD = n - countA;
  
  if(countA == countD) cout << "Friendship" << "\n";
  else if(countA < countD) cout << "Danik" << "\n";
  else cout << "Anton" << "\n";
  
  return 0;

}

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

/* ------------------------ Brute Force Approach ---------------------------------
int main()
{
 int n, count = 0;
 string s;
 cin >> n >> s;
 for(int i = 0; i < n-1; ++i) if(s[i] == s[i+1]) count++;
 cout << count << "\n";
 return 0;
} */

/* ___________________________ OR ______________________________________________
for(int i = 0; i+1 < (int) s.size(); ++i) */

//Optimised Approach

int main()
{
 ios :: sync_with_stdio(false);
 cin.tie(nullptr);
  
 int n, count = 0;
 string s;
 cin >> n >> s;
 
 int oldLength = s.size();
 auto newEnd = unique(s.begin(), s.end());
 
 int newLength = newEnd - s.begin();
 
 cout << oldLength - newLength << "\n";
 return 0;

}

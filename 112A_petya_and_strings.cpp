//Solution using STL;

#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

//for competitions instead of typing multiple headers simply replace it with #include <bits/stdc++.h>

int stringComparison(string s1, string s2)
{
  if(s1 < s2) return -1;
  else if (s1 == s2) return 0;
  return 1;
}

int main()
{
  string s1, s2;
  cin >> s1 >> s2;
  transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
  transform(s2.begin(), s2.end(), s2.begin(), ::tolower);
  cout << stringComparison(s1,s2) << "\n";
  return 0;
}

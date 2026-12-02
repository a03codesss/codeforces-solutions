#include <iostream>
#include <string>
using namespace std;

int main()
{
 int n, value = 0;
 string s;
 cin >> n;
 for (int i = 0; i < n; ++i)
 {
   cin >> s;
   if(s[1] == '+') value += 1;
   else if(s[1] == '-') value -= 1;
  }

cout << value << "\n";
return 0;

}

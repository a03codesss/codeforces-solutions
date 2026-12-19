#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main()
{
 string s;
 cin >> s;
 transform(s.begin(), s.end(), s.begin(), :: tolower);
 s.erase(remove_if(s.begin(), s.end(), [](char c){return c == 'a'
 || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y';
}), s.end());

 string answer = "";
 for(int i = 0; i < (int)s.size(); ++i)
 {
   answer += '.';
   answer += s[i];
 }

 cout << answer << "\n";
 return 0;

}

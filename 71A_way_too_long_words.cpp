#include <iostream>
#include <string>

using namespace std;

void wayTooLongWords(string s){
 int l = s.length();
 if (l > 10) 
 {
   char a = s[0];
   char b = s[l-1];
   cout << a << l-2 << b << "\n";
 }

else 
  cout << s << "\n";

}

int main(){
 int n;
 string s;
 cin >> n;
 for (int i=0; i < n; ++i)
 { 
   cin >> s;
   wayTooLongWords(s);
 }

return 0;

}
   

#include <iostream>
using namespace std;

void  divideWatermelon(int w){
  if(w % 2==0 && w > 2) cout << "YES"; 
  else cout << "NO";


}

int main(){
 int w;
 cin >> w;
 divideWatermelon(w);
 return 0;
}


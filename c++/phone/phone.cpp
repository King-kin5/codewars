#include <sstream>
#include <string>
# include<iostream>
using namespace std;
void addHyphens(string& str, size_t interval) {
    for (size_t i = interval; i < str.length(); i += interval + 1) {
        str.insert(i, "-");
    }
}
int main() {
  int arr [10]={1,2,3,4,5,6,7,8,9,0};
  stringstream ss;
  for (int i=0;i<9;++i){
      ss << arr[i]; 
  }
  string mystring = ss.str();
  if (mystring.length()>=3){
    mystring="("+ mystring.substr(0,3)+")"+ mystring.substr(3);
  }
  if (mystring.length()>=7) {
    addHyphens(mystring, 4);
  }
  cout << mystring << endl;
  return 0;
}

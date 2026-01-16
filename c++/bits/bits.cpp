#include <bits/stdc++.h>
using namespace std;
unsigned int countSetBits(unsigned int n){
    unsigned int count = 0;
    unsigned i;
    cout<<"bit digits of "<<n<<" are : ";
    for (i = 1 << 7; i > 0; i = i / 2){
       (n & i)? cout<<"1": cout<<"0";
    }
    while (n){
       count++;
       n >>= 1;
    }
    cout<<"\nCount of total bits in a number are: "<<count;
    return count;
}
int main(){
   int number = 50;
   countSetBits(number);
   return 0;
}
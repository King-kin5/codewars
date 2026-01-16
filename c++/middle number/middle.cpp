#include<bits/stdc++.h>
#include <iostream>
using namespace std;
void  printMiddleCharacter(string str){
    int len=str.size();
    if (len%2==0) {
        cout << str[len/2-1] << str[len/2];
    }
    else if(len%2!=0) {
        int middle =len/2;
        cout << str[middle];
    }
}
int main()
{
    string str = "loaad";
    printMiddleCharacter(str);
    return 0;
}
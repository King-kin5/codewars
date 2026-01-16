#include <cmath>
#include <iostream>
// Function to check if a number is a perfect square
bool isPerfectSquare(int num) {
    if (num < 0) { 
        return false;
    }
    if (num == 0) {
        return true;
    }
    if (num>0) {
       int number=sqrt(num);
        return number*number==num;
    }
    return true;
}
int main(){
    int num;
    std::cout<<"Enter number:";
    std::cin>>num;
   if (isPerfectSquare(num)){
    std::cout << "Yes";
   }else {
       std::cout << "No";
   }
   return 0;
}
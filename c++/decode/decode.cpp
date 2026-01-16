#include <iostream>
#include <string>
#include <sstream>
using namespace std;

string code(string x){
    if (x == ".-") {
        return "a";
    } else if (x == "-...") {
        return "b";
    } else if (x == "-.-.") {
        return "c";
    } else if (x == "-..") {
        return "d";
    } else if (x == ".") {
        return "e";
    } else if (x == "..-.") {
        return "f";
    } else if (x == "--.") {
        return "g";
    } else if (x == "....") {
        return "h";
    } else if (x == "..") {
        return "i";
    } else if (x == ".---") {
        return "j";
    } else if (x == "-.-") {
        return "k";
    } else if (x == ".-..") {
        return "l";
    } else if (x == "--") {
        return "m";
    } else if (x == "-.") {
        return "n";
    } else if (x == "---") {
        return "o";
    } else if (x == ".--.") {
        return "p";
    } else if (x == "--.-") {
        return "q";
    } else if (x == ".-.") {
        return "r";
    } else if (x == "...") {
        return "s";
    } else if (x == "-") {
        return "t";
    } else if (x == "..-") {
        return "u";
    } else if (x == "...-") {
        return "v";
    } else if (x == ".--") {
        return "w";
    } else if (x == "-..-") {
        return "x";
    } else if (x == "-.--") {
        return "y";
    } else if (x == "--..") {
        return "z";
    } else if (x == ".----") {
        return "1";
    } else if (x == "..---") {
        return "2";
    } else if (x == "...--") {
        return "3";
    } else if (x == "....-") {
        return "4";
    } else if (x == ".....") {
        return "5";
    } else if (x == "-....") {
        return "6";
    } else if (x == "--...") {
        return "7";
    } else if (x == "---..") {
        return "8";
    } else if (x == "----.") {
        return "9";
    } else if (x == "-----") {
        return "0";
    } else {
        cerr << "found invalid character: " << x << endl;
        exit(0);
    }
}

void morseCode(string s){
    stringstream ss(s);
    string morseChar;
    while (ss >> morseChar) {
        cout << code(morseChar);
    }
    cout << endl;
}

int main(){
    string s = ".... . -.-- .--- ..- -.. .";
    morseCode(s);
    return 0;
}

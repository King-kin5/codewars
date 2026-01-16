#include <Windows.h>
#include <conio.h>
#include<bits/stdc++.h>

using namespace std;

class Hangman{
   	private:
		char *response="" ; //This stores the word to be guessed		string shown=""; //This is used to show user how far they have gotten in guessing
		string hint ; //hint for the word to be guessed
		int p1_count = 0 ; // count of number of rounds won by Player 1
		int p2_count = 0 ; // count of number of rounds won by Player 2		
		int count = 1 ; // total rounds played		
		string p1 = "Player 1" ; // default name of Player 1, which can be changed in the Menu		
		string p2 = "Player 2" ; // default name of Player , which can be changed in the Menu
	public :
		HANDLE H_Console = GetStdHandle(STD_OUTPUT_HANDLE); // handle to the output device
		/* function to set cursor position on output window */
		//parameters (x,y) coordinates
		// 
		void setCursor(int x, int y){
			COORD coord;
			coord.X = x;
			coord.Y = y;
			SetConsoleCursorPosition(H_Console, coord);
		}
		/* function to clear screen */
		void clearScreen(){
			// clearning the screen from point (3,3) to (77,77)
			for(int i=0;i<24;i++){
			    setCursor(3,1+i);
				for(int j=0;j<77;j++){
					cout << " ";
				}
			}
		}
		/* 
			*function to print boxes on the screen*
			*parameters : (x,y) coordinates ; length and width of the box
		*/
		void printBox(int X, int Y, int width, int length) 
				{	
					/*
					U_L_C = Upper Left Corner
					U_R_C = Upper Right Corner
					L_L_C = Lower Left Corner
					L_R_C = Lower Right Corner
					H_L	= Horizontal Line
					V_L = Vertical Line
					*/
					char U_L_C = 201, U_R_C = 187, L_L_C = 200, L_R_C = 188;
					char H_L = 205, V_L = 186;
					width -= 2;	length -= 2;
					//Printing horizontal line
					setCursor(X, Y);
					cout << U_L_C;
					for (int i = 0; i < width; i++)
						cout << H_L;
					cout << U_R_C;
					//Printing vertical lines
					for (int i = 0; i < length; i++) 
					{
						setCursor(X, Y + (i + 1));
						cout << V_L;
						setCursor(X + (width + 1), Y + (i + 1));
						cout << V_L;
					}
					//Printing horizontal line
					setCursor(X, Y + length);
					cout << L_L_C;
					for (int i = 0; i < width; i++)
						cout << H_L;
					cout << L_R_C;
				}
				// fucntion to clear 
};
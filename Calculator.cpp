#include <iostream>
	using namespace std;

int main(){
//Declare Variables
	int Num1, Num2, Operation, Total;

//Input 
cout << "CALCULATOR\n";

cout << "\nEnter first number: ";
cin >> Num1;

cout << "\n[1] Add\n";
cout << "[2] Subtract\n";
cout << "[3] Multiply\n";
cout << "[4] Divide\n";

cout << "\nChoose Operation (1-4): ";
cin >> Operation;

cout << "Enter second number: ";
cin >> Num2;

//Computation
	switch (Operation){
		case 1: 
			Total = Num1 + Num2;
			cout << "\nTotal is " << Total;
			break;
		case 2:
			Total = Num1 - Num2;
			cout << "\nTotal is " << Total;
			break;
		case 3:
			Total = Num1 * Num2;
			cout << "\nTotal is " << Total;
			break;
		case 4:
			Total = Num1 / Num2;
			cout << "\nTotal is " << Total;
			break;
		default:
			cout << "INVALID CHOICE";
	}
//wala pa looping guyss sorry daddy Jv :<

}
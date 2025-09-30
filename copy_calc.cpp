#include <iostream>
using namespace std;

int main(){
	int N1, N2, Operation, Total;

cout << "CALCULATOR" << endl;

cout << endl << "Enter first number: ";
cin >> N1;

cout << endl << "[1] Add" << endl;
cout << "[2] Subtract" << endl;
cout << "[3] Multiply" << endl;
cout << "[4] Divide" << endl;

cout << endl << "Choose Operation (1-4): ";
cin >> Operation;

cout << "Enter second number: ";
cin >> N2;

	switch (Operation){
		case 1: 
			Total = N1 + N2;
			cout << endl << "Total is " << Total;
			break;
		case 2:
			Total = N1 - N2;
			cout << endl << "Total is " << Total;
			break;
		case 3:
			Total = N1 * N2;
			cout << endl << "Total is " << Total;
			break;
		case 4:
			Total = N1 / N2;
			cout << endl << "Total is " << Total;
			break;
		default:
			cout << "INVALID CHOICE";
	}
}
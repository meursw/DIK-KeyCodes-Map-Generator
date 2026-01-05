#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
	ifstream inputFile;
	ofstream outputFile;
	inputFile.open("dikcodes.txt");

	outputFile.open("keymap.txt");
	outputFile << "{\n";

	string dikCode;
	cout << "-----------------------------------\n";
	cout << "Enter a desired value ('W', 'A', '[TAB]', etc.) to associate a given DIK code with value inside the key map.\n\n";
	cout << "Enter '-2' if you wish to exit the program\n\n";
	cout << "If you do not wish to add a given DIK code in the key map simply enter '-1'\n";
	cout << "-----------------------------------\n\n\n";
	
	string associatedLetter;

	// Every 3 insertions of dik code -> letter value, split into next line
	// Start at 1 so what we dont have to check for the special case where nextLineCounter == 0
	int nextLineCounter = 1;

	while (getline(inputFile, dikCode) && associatedLetter != "-2")
	{
		cout << dikCode << ' ';
		associatedLetter.clear();
		cin >> associatedLetter;

		if (associatedLetter == "-1")
		{
			continue;
		}

		nextLineCounter++;

		outputFile << "{";
		outputFile << dikCode;
		outputFile << ", \"" << associatedLetter << "\"";
		outputFile << "}, ";
		
		if (nextLineCounter % 7 == 0)
			outputFile << '\n';
	}

	outputFile << "\n}";

	inputFile.close();
	outputFile.close();
}
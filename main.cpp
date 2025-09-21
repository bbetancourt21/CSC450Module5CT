/*
 * main.cpp
 *
 *  Created on: Sep 21, 2025
 *      Author: brendabetancourt
 */

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

void reverseFileContent() {
	ifstream myFile("CSC450_CT5_mod5.txt");
	string fileContent((istreambuf_iterator<char>(myFile)), istreambuf_iterator<char>());
	myFile.close();

	reverse(fileContent.begin(), fileContent.end());

	ofstream newFile("CSC450-mod5-reverse.txt");
	newFile << fileContent;
	newFile.close();

	cout << "Reversed file created" << endl;
}

int main() {
	string userInput;
	cout <<"Enter any text to include it in the text file: ";
	getline(cin, userInput);

	ofstream newFile("CSC450_CT5_mod5.txt", ios::app);
	newFile << userInput << endl;
	newFile.close();

	reverseFileContent();

	return 0;
}

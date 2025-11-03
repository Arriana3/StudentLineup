// Purpose: Read student names from a file and organize them in alphabetical order. Display the name of the first student in the lineup and the last student in the lineup.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main()
{
	ifstream inputFile("students.txt");
	inputFile.open("students.txt");
	if (!inputFile) 
	{
		cerr << "Error opening file." << endl;
		return 1;
	}
	string studentName;
	while (getline(inputFile, studentName)) {
	   
	}
	
}



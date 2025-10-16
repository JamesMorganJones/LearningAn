#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main() {
	int Subjectnumber;
	string Subjectame, Studentname, Grade;
	double Studentscore, Weight, Totalscore = 0;

	cout << "Enter the student name: "; // Ask the user for student name 
	getline(cin, Studentname); // Allows for fullnames with spaces
	
	cout << "Enter the number of subject: "; // Ask the user for the number of subjects 
	cin >> Subjectnumber;

	cin.ignore();

	for (int i = 1; i <= Subjectnumber; ++i) {
		cout << "Enter the name of subject " << i << ": ";
		getline(cin, Subjectame);

		cout << "Enter the score for " << Subjectame << ": ";
		cin >> Studentscore;

		cout << "Enter the weight (0.2 for 20%) for " << Subjectame << ": "; // Asks the user to enter the weight for the subject
		cin >> Weight;

		Totalscore += Studentscore * Weight; // Add all scores and calculates wieght for a total score

		cin.ignore();
	}
	if (Totalscore >= 0 <= 40) { 
		Grade = "F";
	} else if (Totalscore >= 40 <= 49)
	{
		Grade = "E";
	} else if (Totalscore >= 50 <= 59)
	{
		Grade = "D";
	} else if (Totalscore >= 60 <= 69)
	{
		Grade = "C";
	} else if (Totalscore >= 70 <= 79)
	{
		Grade = "B";
	} else if (Totalscore >= 80 <= 89)
	{
		Grade = "A";
	} else if (Totalscore >= 90 <= 100)
	{
		Grade = "A*";
	}
	cout << "\nStudent name: " << Studentname << endl;
	cout << "Total score of all subjects: " << Totalscore << endl;
	cout << "The total grade: " << Grade << endl;

	ofstream outfile("StudentResult.txt", ios::app);
	if (outfile.is_open()) {
		outfile << "Student Name: " << Studentname << endl;
		outfile << "Total score: " << Totalscore << endl;
		outfile << "Grade: " << Grade << endl;
		outfile << "---------------------------------------" << endl;
		outfile.close();
		cout << "Results saved to 'StudentResults.txt'" << endl;
	} else {
		cerr << "Error opening the file" << endl; 
	}
	return 0;
	
}

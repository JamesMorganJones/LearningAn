#include <iostream>
#include <string>
using namespace std;
int main() {
	int Subjectnumber;
	string Subjectame, Studentname;
	double Studentscore, Totalscore = 0;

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

		Totalscore += Studentscore; // Add all scores for a total score

		cin.ignore();
	}
	cout << "Student name: " << Studentname << endl;
	cout << "\nTotal score of all subjects: " << Totalscore << endl;
	return 0;

}

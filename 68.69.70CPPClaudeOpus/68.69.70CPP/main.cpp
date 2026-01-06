#include <iostream>
#include <fstream>
using namespace std;

//Function prototype: Declares getWhatTheyWant() so it can be called in main() before its definition appears
int getWhatTheyWant();

//Function prototype: Declares displayItems() which takes an integer paramter to determine which items to display
void displayItems(int x); 

//Entery point of program
int main() {
	
	//Stores the user's menu selection (1-4) -> storage variable
	int whatTheyWant;
	
	//Call getWhatTheyWant() to display the menu and get user input
	//The returned value (1-4) is stored in whatTheyWant
	whatTheyWant = getWhatTheyWant();

	//Continue looping until user chooses opetion 4 (quit)
	while (whatTheyWant != 4) {
		//Switch statement: Effecient way to handle muyltiple possible values of a single variable
		switch (whatTheyWant) {
		case 1: 
			//User selected option 1: Display plain items
			displayItems(1);
			break;//Exit switch to prevent fall-through to other cases
		case 2:
			//User selected option 3: Display harmful items
			displayItems(2);
			break;
		case 3:
			displayItems(3);
			break;
		}
		//After displaying items, show menu again and get next selection
		//Loop continues until user enters 4
		whatTheyWant = getWhatTheyWant();
	}
}


//Function definition: Displays a menu and returns the user's choice
//Returns: An integer representing the menu option seclected (1-4)
int getWhatTheyWant() {
	int choice;

	//Display menu options to the user
	cout << "\n1 - just plain items " << endl;
	cout << "2 - helpful items " << endl;
	cout << "3 - harmful items " << endl;
	cout << "4 - quit program\n" << endl;

	//REad user input and store it in 'choic'
	cin >> choice;

	//Return the selected option to the caller
	return choice;
}

//Function definition: Reads from objects.txt and displays items based on user's selection
//Parameter x: Determins which category of items to display (1=plain, 2=helpful,3=harmful
void displayItems(int x) {
	//Open the data file "objects.txt" for reading
	//ifstream: Input file stream used for reading from files
	ifstream objectFile("objects.txt");
	string name;//Variable to store each object's name from the file
	double power;//Variable to store each object's power value from the file

	//Option 1: Display items with positive power values
	if (x == 1) {
		//Read each name-power pair from the file until end of file
		while (objectFile >> name >> power) {
			if (power == 0) {
				cout << name << ' ' << power << endl;
			}
		}
	}
	//Option 2: Display items with negative power values (helpful items)
	if (x == 2) {
		//Read each name-power pair from the file until end of file
		while(objectFile>>name>>power){
			if (power > 0) {
				cout << name << ' ' << power << endl;
			}
		}
	}

	if (x == 3) {
		while (objectFile >> name >> power) {//Loop file to each object seeing if the the power is less than 0 print out to screen
			if (power < 0) {//If power is less than 0
				cout << name << ' ' << power << endl;
			}
		}
	}

}
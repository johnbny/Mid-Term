#include 
using namespace std;

int main() {
char choice;

cout << "=====================================" << endl;
cout << " THE ROAD TRIP ADVENTURE " << endl;
cout << "=====================================" << endl;
cout << "You are on your way home and come to a fork in the road." << endl;
cout << "Would you like to go left or right?" << endl;
cout << "Type L for left or R for right: ";
cin >> choice;

// First choice
if (choice == 'L' || choice == 'l') {
cout << "\nYou go left and come to a road which is blocked by a tree." << endl;
cout << "Would you like to (1) go down a dirt road or (2) wait for assistance? ";
cin >> choice;

// Second choice
switch (choice) {
case '1':
cout << "\nYou go down the dirt road and find a way home." << endl;
cout << "You got home safe. You win!" << endl;
break;
case '2':
cout << "\nA road worker comes and fixes the road." << endl;
cout << "You get home safe. You win!" << endl;
break;
default:
cout << "\nInvalid choice. Game over." << endl;
}
}
else if (choice == 'R' || choice == 'r') {
cout << "\nYou go right and see a bridge." << endl;
cout << "The bridge seems old. Would you like to (1) cross the bridge or (2) go back? ";
cin >> choice;

// Second choice
if (choice == '1') {
cout << "\nYou cross the bridge and make it to your destination." << endl;
cout << "You got home safe. You win!" << endl;
}
else if (choice == '2') {
cout << "\nYou go back and take the long way home." << endl;
cout << "You get home safe but a bit late. You win!" << endl;
}
else {
cout << "\nInvalid choice. Game over." << endl;
}
}
else {
cout << "\nYou didn't type L or R. Try again and pick a valid option." << endl;
}

cout << "\nThanks for playing!" << endl;
return 0;
}
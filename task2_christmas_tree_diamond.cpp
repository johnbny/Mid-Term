
#include <iostream>
using namespace std;

int main() {
int height;

cout << "Enter the height of the Christmas tree diamond (2-20): ";
cin >> height;

if (height < 2 || height > 20) {
cout << "Please enter a number from 2 to 20." << endl;
return 0;
}

cout << "\nChristmas Tree Diamond\n" << endl;

for(int row=1 ; row<=height ; row++){
//spaces at the beginning of line
for(int space=1 ; space<=(height-row) ; space++){
cout<<" ";
}

//stars for this row
for(int star=1 ; star<=(2*row-1) ; star++){
cout<<"*";
}

cout << endl;
}

for(int row=height-1 ; row>=1 ; row--){
for(int space=1 ; space<=(height-row) ; space++){
cout<<" ";
}

//stars for this row
for(int star=1 ; star<=(2*row-1) ; star++){
cout<<"*";
}

cout << endl;
}

return 0;
}

#include <iostream>
using namespace std;

int main() {
 int temp1, temp2, temp3;
   //declare variables to store three temperature readings
    cout << "Enter the first temperature: " << endl;
    cin >> temp1;
	//entering the second temperature
    cout << "Enter the second temperature: " << endl;
    cin >> temp2;
	//write decrease fryer heat before putting third temperature
    if (temp2 - temp1 > 50) {
        cout << "Decrease fryer heat before putting third temperature reading" << endl;
    }

    cout << "Enter the third temperature reading: " << endl;
    cin >> temp3;

    if (temp3 - temp1 < 10) {
        cout << "Increase fryer heat before putting the third reading" << endl;
    }

    if (temp3 >= 150 && temp3 <= 190) {
        cout << "You may start frying Magwenya." << endl;
    } else {
        cout << "Oil is not ready for frying." << endl;
    }

    return 0;
}

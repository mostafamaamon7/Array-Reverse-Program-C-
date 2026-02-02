// max n in n.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    
    int arr[5];
	cout << "Enter 5 numbers: " << endl;
    for (int i = 0; i < 5; i++) {
      
		cin >> arr[i];
	}
	cout << "The inverse number is : " << endl;
    for (int i = 4; i >= 0; i--) {
        cout << arr[i] << endl;
    }
	return 0;

}

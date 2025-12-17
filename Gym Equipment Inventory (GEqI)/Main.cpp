#include <iostream>
#include <string>
using namespace std;
#include "List.h"
#include "Equipment.h"






int main() {
	cout << "\033[31m||===== GEqI - Gym Equipment Inventory System =====||\033[0m\n";
	cout << endl;

	List<Equipment> eqp1;
	int option;

	do {
		
		cout << "1:display\t2:add\t3:delete\t\n";
		cout << "option : ";
		cin >> option;
		system("cls");
		switch (option) {
		case 1: eqp1.printData(); break;
		case 2: eqp1.AddToFront(); break;
		case 3: eqp1.DeleteFront(); break;
		default: return false;
		}
		
	} while (true);
	
	
	
	return 0;
}
#include <iostream>
#include <string>
using namespace std;

#include "ItemToPurchase.h"

int main() {
	string itemName;
	int itemPrice;
	int itemQuantity;

	// Get the details of the first item
	cout << "Item 1" << endl;

	cout << "Enter the item name:" << endl;
	getline(cin, itemName);

	cout << "Enter the item price:" << endl;
	cin >> itemPrice;

	cout << "Enter the item quantity:" << endl;
	cin >> itemQuantity;

	cin.ignore();
	ItemToPurchase item1(itemName, itemPrice, itemQuantity);
	
	cout << endl;

	// Get the details of the second item
	cout << "Item 2" << endl;

	cout << "Enter the item name:" << endl;
	getline(cin, itemName);

	cout << "Enter the item price:" << endl;
	cin >> itemPrice;

	cout << "Enter the item quantity:" << endl;
	cin >> itemQuantity;

	cin.ignore();
	ItemToPurchase item2(itemName, itemPrice, itemQuantity);
	
	cout << endl;

	// Output the total cost of the items
	cout << "TOTAL COST" << endl;

	int totalCost = (item1.GetPrice() * item1.GetQuantity()) + (item2.GetPrice() * item2.GetQuantity()); // Calculate total cost

	cout << item1.GetName() << " " << item1.GetQuantity() << " @ $" << item1.GetPrice() << " = $" 
		 << (item1.GetPrice() * item1.GetQuantity()) << endl;

	cout << item2.GetName() << " " << item2.GetQuantity() << " @ $" << item2.GetPrice() << " = $" 
		 << (item2.GetPrice() * item2.GetQuantity()) << endl;

	cout << endl;

	cout << "Total: $" << totalCost << endl;


	return 0;
}
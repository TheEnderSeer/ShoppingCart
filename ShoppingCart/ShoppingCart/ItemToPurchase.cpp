using namespace std;

#include "ItemToPurchase.h"

// Default constructor
ItemToPurchase::ItemToPurchase(string itemName, int itemPrice, int itemQuantity) {
	SetName(itemName);
	SetPrice(itemPrice);
	SetQuantity(itemQuantity);
}

// Sets the name, price, and quantity of the item
void ItemToPurchase::SetName(string itemName) {
	this->itemName = itemName;
}

void ItemToPurchase::SetPrice(int itemPrice) {
	this->itemPrice = itemPrice;
}

void ItemToPurchase::SetQuantity(int itemQuantity) {
	this->itemQuantity = itemQuantity;
}

// Gets the name, price, and quantity of the item
string ItemToPurchase::GetName() const {
	return itemName;
}

int ItemToPurchase::GetPrice() const {
	return itemPrice;
}

int ItemToPurchase::GetQuantity() const {
	return itemQuantity;
}

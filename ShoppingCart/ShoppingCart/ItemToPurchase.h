#pragma once
#include <string>

class ItemToPurchase {
	public:
		ItemToPurchase(string itemName = "none", int itemPrice = 0, int itemQuantity = 0);
		void SetName(string itemName);
		void SetPrice(int itemPrice);
		void SetQuantity(int itemQuantity);

		string GetName() const;
		int GetPrice() const;
		int GetQuantity() const;

	private:
		string itemName;
		int itemPrice;
		int itemQuantity;
};
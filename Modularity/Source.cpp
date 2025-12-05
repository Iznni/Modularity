#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// 1. getPrice: this function return the room's price per night.

double getPrice (int roomtype) {
	switch (roomtype) {
	case 1: return 150.00; // standard
	case 2: return 200.00; // deluxe
	case 3: return 300.00; // suite
	default: return 0.0; // invalid
	}
}

// 2. calculateDiscount: this function returns the discount amount.

double calculateDiscount(int nights, double pricePerNight) {
	double subtotal = nights * pricePerNight;
	if (nights > 5) {
		return 0.10 * subtotal; // 10%
	}
	else if (nights >= 3) {
		return 0.05 * subtotal; // 5%
	}
	else {
		return 0.0;
	}
}

// 3. computeAmounts:Computes subtotal, discount and after discount per nights and returns via reference parameters.

void computeAmounts(int roomtype, int nights, double& subtotal, double& discount, double& afterDiscount) {
	double price = getPrice(roomtype);
	subtotal = price * nights;
	discount = calculateDiscount(nights, price);
	afterDiscount = subtotal - discount;
}

// 4. applyPromo: This function returns the promo discount amount.

double applyPromo(char promocode, double amount) {
	if (promocode == 'Y' || promocode == 'y') {
		return 0.10 * amount; // 10% promo on the amount given
	}
	return 0.0;
}

// 5. displayMessage: This function displays the appropriate final message.

void displayMessage(double totalpayment) {
	if (totalpayment >= 1200.0) {
		cout << "VIP CUSTOMER : You eligible for free airport transfer!" << endl;
	}
	else if (totalpayment <= 300.0) {
		cout << "Enjoy your vacation." << endl;
	}
	else {
		cout << "Thank you for booking with FTMK Grand Hotel." << endl;
	}
}

// 6. displaySummary: This function prints the booking summary.

void displaySummary(int roomtype, const string& roomName, double pricePernight, int nights, double subtotal, double roomDiscount, double promoDiscount, double totalPayment) {

	cout << fixed << setprecision(2);
	cout << " -----------------------BOOKING SUMMARY --------------------------------";
	cout << left << setw(25) << " Room Type: " << roomName << endl;
	cout << left << setw(25) << " Price per night: " << "RM" << pricePernight << endl;
	cout << left << setw(25) << " Night(s) stayed: " << nights << endl;
	cout << left << setw(25) << " Subtotal: " << subtotal << endl;
	cout << left << setw(25) << " Room discount: " << "RM" << roomDiscount << endl;
	cout << left << setw(25) << " Promo discount: " << "RM" << promoDiscount << endl;
	cout << "-----------------------------------------------------------------------";
	cout << left << setw(25) << " Final total: " << "RM" << totalPayment << endl;
	cout << "-----------------------------------------------------------------------";
}
	
int main() {

	char repeat;

	do {
		int roomtype{}, numberofnight;
		double pricepernight{}, totalpayment{}, discount, subtotal{}, additionaldiscount, totaldiscount{}, total = 0.0;
		char promocode;
		string typeroom;

		cout << "FTMK GRAND HOTEL BOOKING SYSTEM" << endl;
		//typeofroom
		cout << "1. Standard Room - RM 150.00 per night" << endl;
		cout << "2. Deluxe Room - RM 200.00 per night" << endl;
		cout << "3. Suite Room - RM 300.00 per night" << endl;

		cout << "Enter room type (1-3):";
		cin >> roomtype;

		cout << "Enter the number of nights: ";
		cin >> numberofnight;

		if (roomtype == 1) {
			cout << "You selected Standard Room" << endl;
			pricepernight = 150;
		}
		else if (roomtype == 2) {
			cout << "You selected Deluxe Room " << endl;
			pricepernight = 200;
		}
		else if (roomtype == 3) {
			cout << "You selected Suite Room" << endl;
			pricepernight = 300;
		}
		else {
			cout << "Invalid input of room type! Please try again" << endl;
		}

		if (numberofnight > 5) {
			discount = 0.10 * numberofnight * pricepernight;
		}
		else if (numberofnight >= 3 || numberofnight >= 5) {
			discount = 0.05 * numberofnight * pricepernight;
		}
		else {
			cout << "You didn't get discount" << endl;
			discount = 0;
		}

		cout << " Do you have a promo code? (Y for Yes / N for no): ";
		cin >> promocode;

		if (promocode == 'y' || promocode == 'Y') {
			cout << "You get additional discount";
			additionaldiscount = 0.10;
		}
		else {
			additionaldiscount = 0;
		}

		totaldiscount = discount + additionaldiscount;
		subtotal = (pricepernight * numberofnight);
		totalpayment = subtotal - totaldiscount;

		//Output section 
		cout << fixed << setprecision(2);
		cout << setw(4);
		cout << "----------------------------------------BOOKING SUMMARY-------------------------------------------------- " << endl;

		cout << "Price per Night:" << roomtype << endl;
		cout << "Night Stayed:" << numberofnight << endl;
		cout << "Subtotal:" << subtotal << endl;
		cout << "Discount (5.00%):" << totaldiscount << endl;


		cout << "----------------------------------------------------------------------------------------------------------" << endl;
		cout << "Final total: " << totalpayment << endl;

		cout << "----------------------------------------------------------------------------------------------------------" << endl;


		// Personalized message based on total payment

		if (totalpayment >= 1200) {
			cout << "VIP CUSTOMER : You are eligible for free airport transfer!" << endl;

		}

		else if (totalpayment <= 300) {
			cout << "Enjoy your vacation." << endl;
		}

		else {
			cout << "Thank you for booking with FTMK Grand Hotel." << endl;
		}

		cout << "==========================================================================================================" << endl;

		// Repetition
		cout << "\nDo you want to add more room? (y/n): ";
		cin >> repeat;

	} while (repeat == 'y' || repeat == 'Y');

	return 0;
}
	

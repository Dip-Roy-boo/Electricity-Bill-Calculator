#include <iostream>
#include <string>
#include <iomanip>

using namespace std;
int main(){
	int customer_type;
	double units_used, rate, bill;
	bool continue_program = true;
	string message;
	string customer;
	char continue_response;
	const int UNIT_LIMIT = 50;
	const double L_RATE_RESIDENTIAL = 0.30;
	const double H_RATE_RESIDENTIAL = 0.45 ;
	const double L_RATE_BUSINESS = 0.50;
	const double H_RATE_BUSINESS = 0.70 ;
	const double L_RATE_HOSTEL = 0.25;
	const double H_RATE_HOSTEL = 0.40 ;
	
	cout << fixed << setprecision(2);
	
	while (continue_program == true) {
		cout << "\n\t\tELECTRICITY BILL CALCULATOR" << endl;
		cout << "\nCustomer Type: " << endl;
		cout << "1= Residential";
		cout << "\n2= Business";
		cout << "\n3= Student Hostel" << endl;
		cout << "\nEnter Customer Type (1-3): ";
		cin >> customer_type;
		
		while (customer_type <1 || customer_type >3 || cin.fail()){
			if (cin.fail()){
			cin.clear();
			string dummy;
			cin>>dummy;
		 	}
			cout << "Invalid Input! Please enter a valid customer type (1, 2, or 3): ";
			cin >> customer_type;
			}
		
		cout << "Enter number of electricity units used: ";
		cin >> units_used;
		
		while (units_used < 0 || cin.fail()) {
    		if (cin.fail()) {
        	cin.clear();
        	string dummy;
        	cin >> dummy;
    		}
    		cout << "Invalid Input! Units cannot be negative or text. Try again: ";
    		cin >> units_used;
		}
		
		if (customer_type == 1){
			
			customer = "Residential";
			
			if (units_used <= UNIT_LIMIT){
				rate = L_RATE_RESIDENTIAL;
				message = "Low residential usage";
			}
			else {
				rate = H_RATE_RESIDENTIAL;
				message = "High residential usage";
			}
		}
		else if (customer_type == 2){
			
			customer = "Business";
			
			if (units_used <= UNIT_LIMIT){
				rate = L_RATE_BUSINESS;
				message = "Standard business usage";
			}
			else {
				rate = H_RATE_BUSINESS;
				message = "Heavy business usage";
			}
	}
		else {
			
			customer = "Student Hostel";
			
			if (units_used<= UNIT_LIMIT){
				rate = L_RATE_HOSTEL;
				message = "Low hostel usage";
			}
			else {
				rate = H_RATE_HOSTEL;
				message = "High hostel usage";
			}
		}
		
		bill = units_used * rate;
		
		cout << "\n --- BILL SUMMARY ---" << endl;
		cout << "Customer Type: " << customer << endl;
		cout << "Rate per Unit: $" << rate << endl ;
		cout << "Total Bill: $" << bill << endl;
		cout << "Message: " << message << endl;
		cout << "\n --------------------" << endl;
		
		cout << "\nEnter Q to quit, or any other key to Continue: ";
		cin >> continue_response;
		
		if (continue_response == 'Q' || continue_response == 'q'){
			cout << "Program Terminated. Thank you!" << endl;
			continue_program = false;
		}
		}
	
return 0;
}

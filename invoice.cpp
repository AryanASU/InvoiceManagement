#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        string holder_name, place;
        float product_price, total_price;
        int product_quantity;

        //taking input : 
        cout << "Enter the vehicle holder name: ";
        getline(cin, holder_name);
        cout << "Enter the chalan price :  ";
        cin >> product_price;

        cin.ignore(); // Clear input buffer

        cout << "Enter the place: ";
        getline(cin, place);

       

        // Display invoice
        cout << "\n\n------------------------\n";
        cout << "FINE INFO : \n";
        cout << "------------------------\n";
        cout << "Vehicle Holder Name: " << holder_name << endl;
        cout << "Chalan Price: " << product_price << endl;
        cout << "Place: " << place << endl;
      
        // Write product information to file
        ofstream outfile("invoice.txt", ios::app); // open file in append mode
        if (outfile) {
            outfile << "Vehicle Holder Name: " << holder_name << endl;
            outfile << "Chalan Price: " << product_price << endl;
            outfile << "Place: " << place << endl;
           
            outfile << "------------------------\n";
            outfile.close();
            cout << "\nInvoice saved to file.\n";
        } else {
            cout << "\nError: could not open file.\n";
        }

        cout << "Do you want to enter another invoice? (y/n) ";
        cin >> choice;
        
        if(choice != 'y'){
        	cout<<"Information Saved ";
		}
        cin.ignore(); // Clear input buffer
    }

    return 0;
}


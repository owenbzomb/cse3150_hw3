#include <iostream>
#include <string>
#include <fstream>
#include "validation.h"
#include "audit.h"

using std::cout, std::string, std::cin, std::getline, std::ifstream, std::ofstream;

void run_menu(){
	while(1){
		int option;
		cout << "1. Check a single password\n";
		cout << "2. Process a TSV/CSV file\n";
		cout << "3. Quit\n";
		cin >> option;
		cin.ignore();
		switch(option){
			case 1: {
				string password;
				cout << "Enter a password:\n";
				getline(cin, password);
				bool result = is_valid_password(password);
				if(result == true){
					cout << "Valid\n";
					break;
				}
				cout << "Invalid\n";
				break;
			}
			case 2: {
				string input_path;
				string output_path;

				cout << "Provide input file path: ";
				cin >> input_path;

				cout << "Provide output file path: ";
				cin >> output_path;

				process_file(input_path, output_path);
				break;
			}
			case 3: {
				return;
			}
		}
	}
}

void process_file(string input_path, string output_path) {

    ifstream input_file(input_path);
    ofstream output_file(output_path, std::ios::app);

    if (!input_file) {
        cout << "Error opening file\n";
        return;
    }

    char input_delim;
    char output_delim;

    if (input_path.substr(input_path.size() - 4) == ".csv")
        input_delim = ',';
    else
        input_delim = '\t';

    if (output_path.substr(output_path.size() - 4) == ".csv")
        output_delim = ',';
    else
        output_delim = '\t';

    string username, email, password;

    while (getline(input_file, username, input_delim)) {

        getline(input_file, email, input_delim);
        getline(input_file, password);

        if (!is_valid_password(password)) {
            output_file << username << output_delim
                        << email << output_delim
                        << password << '\n';
        }
    }
}

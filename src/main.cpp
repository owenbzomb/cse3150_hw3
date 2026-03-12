#include <iostream>
#include <fstream>
#include <cctype>
#include "audit.h"

using std::cout, std::cin;

int main(int argc, char *argv[]){
	if(argc == 1){
		run_menu();
		return 0;
	}

	process_file(argv[1], argv[2]);
	return 0;
}
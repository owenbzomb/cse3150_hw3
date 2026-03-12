#include <cctype>
#include <string>

using std::string, std::isalnum, std::isupper;

bool is_valid_password(string password){
	bool alpha = false;
	bool upper = false;

	if(password.length() < 8){
		return false;
	}

	for(char i : password){
		if(!isalnum(i)){
			alpha = true;
		}
		if(isupper(i)){
			upper = true;
		}
	}

	if(alpha && upper){
		return true;
	}

	return false;
}
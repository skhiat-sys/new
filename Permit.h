#include <iostream>
#include <string>

using namespace std;

class Permit {
public:
	string citizen_name;
	string reason_permit;
	string group_permit;
	bool is_approved;
};

Permit	generate_random_permit();
void	print_permit(Permit permit);
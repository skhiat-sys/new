#include <iostream>
#include <string>

using namespace std;

class Instruction_Soviets {
public:
	bool tourism = 0;
	bool family = 0;
	bool business = 0;
	bool diplomat = 0;
};

Instruction_Soviets	get_soviet_instructions(Instruction_Soviets instructions);
void print_instructions(Instruction_Soviets instructions);
string is_there_a_message(Instruction_Soviets instructions);
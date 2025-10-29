#include "secret_agent.h"
#include "Score.h"
#include "Instruction_Soviets.h"
#include "Permit.h"
#include "Message.h"

int main()
{
	game_start();
	Score	score;
	string message_received;
	Instruction_Soviets	soviet_instructions;
	int decison;
	cout << "Jour : " << score.days << endl << endl;
	soviet_instructions = get_soviet_instructions(soviet_instructions);
	print_instructions(soviet_instructions);
	int i = 0;
	while (i < 4)
	{
		cout << "------------------------" << endl << endl;
		cout << "Traitement du permis de sejour numero " << i + 1 << endl;
		message_received = is_there_a_message(soviet_instructions);
		if (message_received != "")
			cout << message_received << endl;
		Permit	permit = generate_random_permit();
		print_permit(permit);
		cout << "Valider le permis de sejour ? (1 = Oui, 0 = Non) : ";
		cin >> decison;// a proteger contre les mauvaises saisies
		cout << endl;
		if (decison == 1)
			permit.is_approved = true;
		else
			permit.is_approved = false;
		i++;
	}
	score.days++;
	score.score_needed++;
	return 0;
}

//calcul des scores
//check des conditions de victoire / defaite
#include "secret_agent.h"
#include "Permit.h"
#include "Instruction_Soviets.h"

void	game_start()
{
	cout << "Bienvenue, agent. Votre mission est d'infiltrer l'Union sovietique." << endl;
	cout << "Votre mission sera d'examiner et de decider des permis de sejour sur le territoire sovietique." << endl;
	cout << "Assurez-vous de prendre en compte les raisons de chaque demande de permis." << endl;
	cout << "Vous devrez gerer vos scores avec soin pour reussir." << endl;
	cout << "Bon Courage!" << endl << endl;
}

void	print_permit(Permit permit)
{
	cout << "Nom du citoyen : " << permit.citizen_name << endl;
	cout << "Groupe de permis : " << permit.group_permit << endl;
	cout << "Raison du permis : " << permit.reason_permit << endl;
	//	cout << "Statut d'approbation : " << (permit.is_approved ? "Approuvé" : "Refusé") << endl;
}

void print_instructions(Instruction_Soviets instructions)
{
	cout << "Instructions des Sovietiques pour les permis de sejour :" << endl;
	cout << "Tourisme : " << (instructions.tourism ? "Autorise" : "Interdit") << endl;
	cout << "Famille : " << (instructions.family ? "Autorise" : "Interdit") << endl;
	cout << "Affaires : " << (instructions.business ? "Autorise" : "Interdit") << endl;
	cout << "Diplomate : " << (instructions.diplomat ? "Autorise" : "Interdit") << endl << endl;
}
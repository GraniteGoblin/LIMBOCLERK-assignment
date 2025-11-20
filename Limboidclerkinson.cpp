#include <iostream>
#include <string>
using namespace std;
int main()
{
	// opening text

	cout << "Welcome to limboClerk\n";
	cout << "Your one stop shop for all your spirtual needs.\n";
	cout << "\n";
	cout << "Type ENTER to begin your shift.\n";

	// code to get the game to start after user input "ENTER"

	string Playerinput;
	cin >> Playerinput;
	if (Playerinput == "ENTER")
	{
		// Intro text
		cout << "\n";
		cout << "\n";
		cout << "My name\n";
		cout << "It was the last thing I heard before the rapture.\n";
		cout << "It was gods' year of 2069 and he decides that blowing up the planet would be just dandy\n";
		cout << "Well I guess none of that matters now\n";
		cout << "Because im dutifully employed as a Store clerk in LIMBO. \n";
		cout << "Sadly the pay is kinda rubbish, I don't even think money has any value here.\n";
		cout << "We just use it because we're used to it\n";
		cout << "Though the inflation is up like 1000 percent\n";
		cout << "Still if I wanna pay off my soul debt I need money, and not many people find the skills of a shut in desirable\n";
		cout << "\n";
		cout << "Well thats my sitation, in the end im stuck here for 400 years for littering \n\n\n";
		cout << "The firey embers outside finsh as our wakeup call finishes \n";
		cout << "Work calls -_-\n";
		cout << "Or I could just stay in bed?\n ";
		cout << "Devious plan indeed\n\n\n\n";
		cout << "Should I GO_TO_WORK, or SLEEP_IN\n";

	}
		// Get user input for choice to go to work or sleep in
		//Plus generate text for each decision made

		
		string userInput;
		cin >> userInput;
		if (userInput == "GO_TO_WORK")
		{
			cout << "I guess I should get going\n";

		}
		else if
			(userInput != "GO_TO_WORK" && userInput != "SLEEP_IN")
		{
			cout << "I don't wanna do that icl\n";
			cout << "maybe pick again\n";
		}
		 
		 else if (userInput == "SLEEP_IN")
		 {
			 cout << "Time for some z'ss\n";
			 cout << "Should I OBEY_BOSS or SLACK OFF\n";
		 }

		// Get user input for choice obey boss or Slack off
		//Generate text for each decision

		    string ObeyInput;
			cin >> ObeyInput;
			if (ObeyInput == "OBEY_BOSS")
			{

				cout << "I pull myself out of bed\n";
				cout << " should I JOIN_MAFIA or REFUSE\n";
		    }
			else if (ObeyInput != "OBEY_BOSS" && ObeyInput != "REFUSE\n")
			{
				cout << "Idon't wanna do that icl\n";
				cout << "maybe pick again\n";

			}
			string MafiaInput;
			cin >> MafiaInput;
			if (MafiaInput == "JOIN_MAFIA")

			{



			}




}         

           
// rockPaperScissors.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>
#include <random>
#include <ctime>

using namespace std;

int score = 0;

int main()
{
    srand(time(nullptr));
    vector<string> options = { "rock", "paper", "scissors" };
    cout << "rock paper or scissors?\n";
    string choice;
    cin >> choice;
    cout << "You chose: " << choice << "\n";

    // creating random index

    int index = rand() % options.size();

    
    string rndmstring = options[index];

    cout << "I chose: " <<rndmstring<<"!\n";

    if (choice != "rock" && choice != "paper" && choice != "scissors")
        cout << "Please enter rock, paper or scissors\n";
        
    
    else if (rndmstring == choice) {
        cout << "We have drew!" << endl << "Unlucky!";
    }
    else if (rndmstring == "rock" and choice == "paper") {
        cout << "Well done!" << endl << "You won!";
        score += 1;
    }
    else if (rndmstring == "paper" and choice == "scissors") {
        cout << "Well done!" << endl << "You won!";
        score += 1;
    }
    else if (rndmstring == "scissors" and choice == "rock") {
        cout << "Well done!" << endl << "You won!";
        score += 1;
    }
    else {
        cout << "I win!\nWhat a shame!\n";
    }

    
    cout << "Your score is: " << score << "\n";

    
    cout << "Do you want to play again? y/n \n";

    string playAgain;

    cin >> playAgain;

    if (playAgain == "y") {
        cout << "Ok! :)" << endl;
        main();
    }

    else {
        cout << ":(" << endl;
        return 0;
    }
    

    

}


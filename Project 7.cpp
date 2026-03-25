#include <iostream>
#include <cmath>
using namespace std;

const int NUMCAN = 3;
const int NUMPOLL = 5;


void addVotes(int votes[][NUMPOLL], string candidates[], string location[])
{
    cout << "Please type the corresponding number to the station: (1)North, (2)South, (3)East, (4)West, (5)Central" << endl;
    int choice1;
    int choice2;
    int amount;
    cin >> choice1;
    while (choice1 < 1 || choice1 > 5)
    {
        cout << "Try again: ";
        cin >> choice1;
    }
    cout << "Please type the corresponding number to the candidate: (1)Bryan, (2)Narb, (3)Unc" << endl;
    cin >> choice2;
    while (choice2 < 1 || choice2 > 3)
    {
        cout << "Invalid candidate. Try again: ";
        cin >> choice2;
    }
    cout << "how many votes would you like to add: " << endl;
    cin >> amount;
    while (amount < 0)
    {
        cout << "Try again: ";
        cin >> amount;
    }
    if (choice1 == 1)
    {
        if (choice2 == 1)
        {
           votes[0][0] += amount;
        }
        else if (choice2 == 2)
        {
            votes[1][0] += amount;
        }
        else if (choice2 == 3)
        {
            votes[2][0] += amount;
        }
    }
    else if (choice1 == 2)
    {
        if (choice2 == 1)
        {
            votes[0][1] += amount;
        }
        else if (choice2 == 2)
        {
            votes[1][1] += amount;
        }
        else if (choice2 == 3)
        {
            votes[2][1] += amount;
        }
    }
    else if (choice1 == 3)
    {
        if (choice2 == 1)
        {
            votes[0][2] += amount;
        }
        else if (choice2 == 2)
        {
            votes[1][2] += amount;
        }
        else if (choice2 == 3)
        {
            votes[2][2] += amount;
        }
    }
    else if (choice1 == 4)
    {
        if (choice2 == 1)
        {
            votes[0][3] += amount;
        }
        else if (choice2 == 2)
        {
            votes[1][3] += amount;
        }
        else if (choice2 == 3)
        {
            votes[2][3] += amount;
        }
    }
    else if (choice1 == 5)
    {
        if (choice2 == 1)
        {
            votes[0][4] += amount;
        }
        else if (choice2 == 2)
        {
            votes[1][4] += amount;
        }
        else if (choice2 == 3)
        {
            votes[2][4] += amount;
        }
    }
  
}
void viewTotalVotes(int votes[][NUMPOLL], string candidates[])
{
    for (int i = 0; i < 3; i++)
    {
        int total = 0;
        for (int j = 0; j < 5; j++)
        {
            total += votes[i][j];
        }
        cout << candidates[i] << ": " << total << endl;
    }
}
void viewVotesByStation(int votes[][NUMPOLL], string candidates[], string location[])
{
    int choice;
    cout << "Please type the corresponding number to the station: (1)North, (2)South, (3)East, (4)West, (5)Central" << endl;
    cin >> choice;
    while (choice < 1 || choice > 5)
    {
        cout << "Invalid station. Try again: ";
        cin >> choice;
    }
    int index = choice - 1;
    for (int i = 0; i < 3; i++)
    {
        cout << candidates[i] << ": " << votes[i][index] << endl;
    }
}
void displayLeader(int votes[][NUMPOLL], string candidates[])
{
    int totals[3];
    for (int i = 0; i < 3; i++)
    {
        totals[i] = 0;
        for (int j = 0; j < 5; j++)
        {
            totals[i] += votes[i][j];
        }
    }

    int max = totals[0];
    for (int i = 1; i < 3; i++)
    {
        if (totals[i] > max)
        {
            max = totals[i];
        }
    }

    int count = 0;
    for (int i = 0; i < 3; i++)
    {
        if (totals[i] == max)
        {
            count++;
        }
    }

    if (count == 1)
    {
        for (int i = 0; i < 3; i++)
        {
            if (totals[i] == max)
            {
                cout << "Leading Candidate: " << candidates[i] << " with " << max << " votes." << endl;
            }
        }
    }
    else
    {
        cout << "It's a tie between: ";
        for (int i = 0; i < 3; i++)
        {
            if (totals[i] == max)
            {
                cout << candidates[i] << " ";
            }
        }
        cout << "with " << max << " votes." << endl;
    }
}

bool abandonProgram = false;




int main()
{
    bool abandonProgram = false;
    string candidates[NUMCAN] = { "Bryan", "Narb", "Unc" };
    string location[NUMPOLL] = { "North", "South", "East", "West", "Central" };
    int votes[NUMCAN][NUMPOLL] = { 0 };
    while (abandonProgram != true)
    {
        cout << "Hello, welcome to the poll place! Pleasse type the corresponding number for the menu choices:" << endl << "(1)Add votes to a specific polling station" << endl << "(2)View total votes for each candidate" << endl << "(3)View total votes for each candidate by polling station" << endl << "(4)Display the leading candidate" << endl << "(5)Quit" << endl;
        int choice;
        cin >> choice;
        while (choice < 0)
        {
            cout << "Try again: ";
            cin >> choice;
        }
        if (choice == 1)
        {
            addVotes(votes, candidates, location);
        }
        else if (choice == 2)
        {
            viewTotalVotes(votes, candidates);
        }
        else if (choice == 3)
        {
            viewVotesByStation(votes, candidates, location);
        }
        else if (choice == 4)
        {
            displayLeader(votes, candidates);
        }
        else if (choice == 5)
        {
            abandonProgram = true;
        }
    }
    cout << "\nFinal Election Results:\n";

    viewTotalVotes(votes, candidates);
    displayLeader(votes, candidates);

    cout << "Election simulation complete.\n";
}


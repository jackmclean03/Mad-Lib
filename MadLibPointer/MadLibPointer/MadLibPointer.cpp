// MadLibPointer.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// REWRITE THE MAD LIB GAME SO THAT NO STRING OBJECTS ARE PASSED TO THE FUNCTION THAT TELLS THE STORY. 
// THE FUNCTION SHOULD ACCEPT POINTERS THAT POINT TO STRING OBJECTS

#include <iostream>
#include <string>

using namespace std;

string askText(string prompt);
int askNumber(string prompt);
void tellStory(string* const name, string* const noun, int number, string* const bodyPart, string* const verb);

int main()
{
    string name = askText("Please enter your name: ");
    string* const pName = &name;

    string noun = askText("Please enter a plural noun: ");
    string* const pNoun = &noun;

    int number = askNumber("Please enter a number: ");

    string bodyPart = askText("Please enter a body part: ");
    string* const pBodyPart = &bodyPart;

    string verb = askText("Please enter a verb: ");
    string* const pVerb = &verb;

    tellStory(pName, pNoun, number, pBodyPart, pVerb);

    return 0;
}

string askText(string prompt) {
    string text;
    cout << prompt;
    cin >> text;
    return text;
}

int askNumber(string prompt) {
    int num;
    cout << prompt;
    cin >> num;
    return num;
}

void tellStory(string* const pName, string* const pNoun, int number, string* const pBodyPart, string* const pVerb) {
    cout << "The famous explorer: ";
    cout << *pName;
    cout << " had nearly given up a life long quest to find\n";
    cout << "The Lost City of ";
    cout << *pNoun;
    cout << " when one day, the ";
    cout << *pNoun;
    cout << " found the explorer.\n";
    cout << "Surrounded by ";
    cout << number;
    cout << " " << *pNoun;
    cout << ", a tear came to ";
    cout << *pName << "'s ";
    cout << *pBodyPart << ".\n";
    cout << "After all this time, the quest was finally over. ";
    cout << "And then, the ";
    cout << *pNoun << "\n";
    cout << "promptly devoured ";
    cout << *pName << ". ";
    cout << "The moral of the story? Be careful what you ";
    cout << *pVerb;
    cout << " for.";
}

//! Wrong !
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ifstream myFile("input.txt");
    string myString;
    int countWords = 0 , countChar = 0, countLine = 0;
    if(myFile.is_open())
    {
        myFile >> myString;
        for(char ch: myString)
        {
            if(ch == ' ' && ch != '\n')
            {
                countWords++;
            }
            if(ch == '\n' && ch != ' ')
            {
                countLine++;
            }
            if(ch != ' ' && ch != '\n')
            {
                countChar++;
            }
            
        }

        cout << "Words: " << countWords << endl;
        cout << "Lines: " << countLine << endl;
        cout << "Characters: " << countChar << endl;
        
    }
    return 0;
}
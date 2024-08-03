#include<iostream>
#include <limits>
#include "inputValidation.hpp"

using std::cin;
using std::cout;
using std::endl;
//integer validation
//Input Validation Helper Function
int inputValidation(int lcl, int ucl)
{
            int userInput;
            cin >> userInput;
            while(1)
            {
                //integer-input validation. If input fails type-check, the error-flag will be cleared
                // and the buffer will be cleared. Loop will continuously return to if-statement until
                // the else-if statement is triggered by cin.fail returning false (no-error), which
                //breaks the loop.
                if(cin.fail())
                {
                    cout << "Please input an integer within the specified range" << endl;
                    cin.clear();
                    cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                    cin >> userInput;
                }
                else if(!cin.fail())
                {
                    if ((userInput < lcl) || (userInput > ucl))
                    {
                        cout << "Please input an integer within the specified range" << endl;
                        cin.clear();
                        cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                        cin >> userInput;
                    }
                    else
                    {
                        return userInput;
                    }

                }
            }
}




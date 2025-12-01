#include <iostream>
#include <string>
using namespace std;


void getRegInfo(string& regionName, int& accidents);
bool isLower(int first, int second);
void showLowest(const string& regionName, int accidents);


int main()
{
    string regionName, lowestRegion;
    int accidents, lowestAccidents;

    cout << "This program determines the safest region in the city.\n\n";


    getRegInfo(regionName, accidents);
    lowestRegion = regionName;
    lowestAccidents = accidents;

  
    for (int i = 0; i < 4; i++)
    {
        getRegInfo(regionName, accidents);

        if (isLower(accidents, lowestAccidents))
        {
            lowestRegion = regionName;
            lowestAccidents = accidents;
        }
    }

   
    showLowest(lowestRegion, lowestAccidents);

    return 0;
}

void getRegInfo(string& regionName, int& accidents)
{
    cout << "Enter the region name: ";
    cin >> regionName;

    do {
        cout << "Enter the number of accidents reported last year (Greater than 0): ";
        cin >> accidents;

        if (accidents < 0)
            cout << "Invalid input. Number of accidents cannot be negative.\n";

    } while (accidents < 0);

    cout << endl;
}

bool isLower(int first, int second)
{
    return (first <= second);
}

void showLowest(const string& regionName, int accidents)
{
    cout << "\nThe safest region of the city is: " << regionName << endl;
    cout << "Number of accidents last year: " << accidents << endl;
}

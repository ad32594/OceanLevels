/*
Filename: OceanLevels
Programmer: Anthony Dietz
Requirements: Should the ocean be growing 1.5 millimeters per year, show how much the ocean has grown over 5, 7, and 10 years. 
*/

#include <iostream>
using namespace std;

int main()
{
    int growth,fiveyears, sevenyears, tenyears;
    growth = 1.5;
    fiveyears = 1.5 * 5;
    sevenyears = 1.5 * 7;
    tenyears = 1.5 * 10;
    cout << "The Ocean Grows " << fiveyears << " Millimeters over 5 years." << endl;
    cout << "The Ocean Grows " << sevenyears << " Millimeters over 7 years." << endl;
    cout << "The Ocean Grows " << tenyears << " Millimeters over 10 years." << endl;
}
#include <iostream>
using namespace std;

bool CheckBit( unsigned int iNo)
{
   unsigned int iMask = 8; // unsigne allow us to use all 32 bit 
   unsigned int iResult = 0;

    iResult = iNo & iMask;

    return (iResult == iMask);
}

int main()
{
   unsigned int iValue = 0;
    bool bRet = false;

    cout << "Enter Number : \n";
    cin >> iValue;

    bRet = CheckBit(iValue);

    if (bRet == true)
    {
        cout << "fourth bit is on";
    }
    else
    {
        cout << "Fourth bit is off";
    }

    return 0;
}


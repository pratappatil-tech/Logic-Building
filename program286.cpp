// accept a no from user and of 4 and 7th bit

#include <iostream>
using namespace std;

typedef unsigned int UINT;

UINT TogalBit(UINT iNo, UINT iPos1, UINT iPos2)
{
    UINT iMask1 = 1, iMask2 = 1, iMask = 0;
    UINT iResult = 0;

    iMask1 = iMask1 << (iPos1 - 1);
    iMask2 = iMask2 << (iPos2 - 1);

    iMask1 = ~iMask1;
    iMask2 = ~iMask2;

    iMask = iMask1 & iMask2;

    iResult = iNo & iMask;

    return iResult;
}

int main()
{
    UINT iValue = 0, iLocation1 = 0, iLocation2 = 0;
    UINT iRet = 0;

    cout << "Enter Number : \n";
    cin >> iValue;

    cout << "Enter position 1 : \n";
    cin >> iLocation1;

    cout << "Enter position 2 : \n";
    cin >> iLocation2;

    iRet = TogalBit(iValue, iLocation1, iLocation2);

    cout << "Updated Number is : " << iRet << "\n";

    return 0;
}
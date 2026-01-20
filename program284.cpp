// accept a no from user and of 4 and 7th bit

#include <iostream>
using namespace std;

typedef unsigned int UINT;

UINT TogalBit(UINT iNo)
{
    UINT iMask1 = 1, iMask2 = 1;
    UINT iResult = 0;

    iMask1 = iMask1 << 3;
    iMask2 = iMask2 << 6;

    iMask1 = ~iMask1;
    iMask2 = ~iMask2;

    iResult = iNo & iMask1;
    iResult = iResult & iMask2;

    return iResult;
}

int main()
{
    UINT iValue = 0;
    UINT iRet = 0;

    cout << "Enter Number : \n";
    cin >> iValue;

    iRet = TogalBit(iValue);

    cout << "Updated Number is : " << iRet << "\n";

    return 0;
}
// creating dynamic mask

#include <iostream>
using namespace std;

typedef unsigned int UINT;

UINT ChangekBit(UINT iNo, UINT iPos)
{
    UINT iMask = 1;
    UINT iResult = 0;

    iMask = iMask << (iPos - 1);

    iMask = ~iMask;

    iResult = iNo & iMask;

    return iResult;
}

int main()
{
    UINT iValue = 0, iLocation = 0;
    UINT iRet = 0;

    cout << "Enter Number : \n";
    cin >> iValue;

    cout << "Enter Position : \n";
    cin >> iLocation;

    iRet = ChangekBit(iValue, iLocation);

    cout << "Updated Number is : " << iRet << "\n";

    return 0;
}
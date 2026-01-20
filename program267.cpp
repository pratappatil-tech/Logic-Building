#include <iostream>
using namespace std;

int CountOne(int iNo)
{
    
    int iCnt = 0;

    while (iNo != 0)
    {
        
        iCnt = iCnt + (iNo % 2);
        iNo = iNo / 2;
    }

    return iCnt;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout << "Enter Number : \n";
    cin >> iValue;

    iRet = CountOne(iValue);

    cout << "Number of one :" << iRet << "\n";

    return 0;
}
function Maximum(Brr)
{
    let iMax = Brr[0]
    for(let i = 1; i<=Brr.length; i++)
    {
        if(Brr[i] > iMax)
        {
            iMax = Brr[i]
        }
    }
    return iMax

}

Arr = [11,21,51,101,111,121]
let iRet = 0

iRet = Summation(Arr)

console.log("Maximum is : "+iRet)

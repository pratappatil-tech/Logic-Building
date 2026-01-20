function CountDigit(No)
{
    let iCount = 0
    while(No != 0)
    {
        No = Math.floor(No / 10)
        iCount++
    }
    return iCount
}


let value = 123
let iRet = 0

iRet = CountDigit(value)

console.log("Number of Digit are :"+iRet)
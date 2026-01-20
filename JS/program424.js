function SumDigit(No)
{
    let iDigit = 0
    let iSum = 0
    while(No != 0)
    {
        iDigit = No % 10
        iSum = iSum + iDigit

        No = Math.floor(No / 10)        
    }
    return iSum
}


let value = 123
let iRet = 0

iRet = SumDigit(value)

console.log("Number of Digit are :"+iRet)
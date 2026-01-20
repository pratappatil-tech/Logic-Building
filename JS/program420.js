function SumFactor(iNo)
{
    let Mul = 0;
    for(let i = 1; i <= (iNo/2); i++)
    {
        if(iNo % i == 0)
        {
            Mul = Mul + i
        }
    }
    return Mul

}

let iValue = 12
let iRet = 0

iRet = Summation(iValue)

console.log("Summation of factor is : "+iRet)
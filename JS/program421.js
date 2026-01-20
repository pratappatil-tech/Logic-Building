function CheckPerfect(iNo)
{
    let Mul = 0;
    for(let i = 1; i <= (iNo/2); i++)
    {
        if(iNo % i == 0)
        {
            Mul = Mul + i
        }

        
    }
    return (Mul == iNo)

}

let Value = 12
let bRet = false

iRet = CheckPerfect(Value)

if(bRet == true)
{
    console.log(Value+"is perfect no")
}
else
{
    console.log(Value+"is not perfect no")

}

console.log("Summation of factor is : "+iRet)
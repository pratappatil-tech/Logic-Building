function Calculator(fun1 , fun2)
{
    console.log(fun1(11,10))
    console.log(fun2(11,10))

}

function Addition(No,No1)
{
    return No + No1
}

function Substraction(No1, No2)
{
    return No1 - No2
}

Calculator(Addition , Substraction)

// in js we can pass function as a parameter
#include "MyFunc.h"

double Add(double First, double Second)
{
    return First + Second;
}
double Diff(double First, double Second)
{
    return First - Second;
}
double Mul(double First, double Second)
{
    return First * Second;
}
double Div(double First, double Second)
{
    return First / Second;
}
double Pow(double First, double Second)
{
    if(Second == 0)
        return 1.0;
    if(Second == 1)    
        return First;
    int Result = First;
    for(auto i = 1; i < Second; ++i)
        Result *= First;
    return Result;
}
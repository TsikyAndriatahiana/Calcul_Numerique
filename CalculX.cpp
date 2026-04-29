#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include "muParser.h"
#include "CalculX.h"

using namespace std;

CalculX::CalculX()
{

}
CalculX::~CalculX()
{

}
void CalculX::getfonction(string p_fonction)
{
    fonction=p_fonction;
}
double CalculX::f(double x)
{
    mu::Parser p;
    p.DefineVar("x",&x);
    p.SetExpr(fonction);

    return p.Eval();
}
double CalculX::derive(double x)
{
  double h=0.0001;
  double y=f(x+h)-f(x)/h;

  return y;
}
void CalculX::setborn_ab(double a,double b,double p_eupsilon)
{
    born_a=a;
    born_b=b;
    eupsilon=p_eupsilon;
}
void CalculX::Newton()
{
    double xn=0,xo=born_a;

    do
    {
        xn = xo-(f(xo)/derive(xo));
        xo = xn;
        //cout << "["<< xn <<"]"<< endl;

    } while(fabs(f(xn)) >= eupsilon);

    x=xn;

}
double CalculX::getX()
{
        return x;
}
void CalculX::Continute()
{
        double verication_born_a,verication_born_b;
        verication_born_a=f(born_a);
        verication_born_b=f(born_b);

        if(isinf(verication_born_a)|| isinf(verication_born_b))
        {
                cout <<"ce fonction n'est pas continue dans ce borne"<<endl;
        }
        else
        {
                cout <<"ce fonction est continue dans ces borne"<<endl;
        }
}
bool CalculX::aunesolution(double a,double b)
{
    double fa =f(a);
    double fb =f(b);

    if(fa *fb <0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void CalculX::setSurfacerectangle()
{

    int coeff = 100, i;
    double delta = (born_b - born_a) / coeff;
    double x= born_a;
    double somme = 0;

for(i = 0; i < coeff; i++)
{
    somme = somme + (f(x) * delta);
    x =x + delta;
    
}
    surfacerect = fabs(somme)                     ;

}
double CalculX::getSurfacerectangle()
{
    return surfacerect;
}

void CalculX::setSurface()
{

    int coeff = 100, i;
    double delta = (born_b - born_a) / coeff;
    double x1 = born_a ,x2=x1+delta;
    double somme = 0;

    for(i = 0; i < coeff; i++)
    {
        //somme = somme + (f(x) * delta);
        //x =x + delta;
        somme= somme+((f(x1)+f(x2))*delta/2.0);
        x1=x1+ delta;
        x2= x2+delta;
        
    }
        surface = fabs(somme)                     ;

}
double CalculX::getSurface()
{
    return surface;
}


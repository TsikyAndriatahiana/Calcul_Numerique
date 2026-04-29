#include<iostream>
#include<cstring>
#include<cctype>
#include<vector>
#include "CalculX.h"

using namespace std;

int main(int argc,char *argv[])
{
    if(argc!=2)
    {
        cout<<"Usage: "<< argv[0] <<" fonction " << endl; 
        return 1;
    }
    
    int i;
    string fonction=argv[1];
   
   for(i=0;i<fonction.size();i++)
   {
        cout << "[" << fonction[i]<< "] " ;
   }
   cout << endl;

    double a,b,e=0.0001;
    bool verif=true;
    CalculX x=CalculX();

    x.getfonction(fonction);

    do
    {
        cout << "born a= ";
        cin >> a ;
        cout << "born b= ";
        cin >> b ;
        verif=x.aunesolution(a,b);
    }while(verif!=true);

    x.setborn_ab(a,b,e);
    x.Continute();
    x.Newton();
    x.setSurface();
    x.setSurfacerectangle();
    cout <<"x= " << x.getX() << endl;
    cout <<"surface rectangle= "<< x.getSurfacerectangle() << endl;
    cout <<"surface= " << x.getSurface() << endl;

    return (0);
}
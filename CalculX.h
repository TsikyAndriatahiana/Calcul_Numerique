#ifndef __CALCULX__
#define __CALCULX__

using namespace std;
class CalculX
{
    private:
        double x,born_a,born_b,eupsilon,surface,surfacerect;
        string fonction;
    public:
        CalculX();
        ~CalculX();
        void setborn_ab(double a ,double b,double p_eupsilon);
        void getfonction(string p_fonction);
        double f(double x);
        double derive(double x);
        void Newton();
        void setSurfacerectangle();
        double getSurfacerectangle();
        void setSurface();
        double getSurface();
        void Continute();
        double getX();
        bool aunesolution(double a,double b);
        
};

#endif
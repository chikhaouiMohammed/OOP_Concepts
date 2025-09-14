#include <iostream>
using namespace std;



class clsA
{
public:
    static int counter;
    int var;



    clsA() {
        
        counter++;

    }

    void Print()
    {
        
        cout << "Var = " << var << endl;
        cout << "counter = " << counter << endl;

    }

};


int clsA::counter = 0;

int main()

{

   clsA A1, A2, A3;

   A1.var = 100;
   A2.var = 300;
   A3.var = 500;

   A1.Print();
   A2.Print();
   A3.Print();

   A1.counter = 500;
   
   A1.Print();
   A2.Print();
   A3.Print();

    return 0;
};


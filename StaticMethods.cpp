#include <iostream>
using namespace std;



class clsA
{
public:
    static int counter;
    int var;


    static int Func1(){

        return 10;

    }

    int Function2(){

        return 20;

    }

    

};




int main()

{

   cout << clsA::Func1() << endl;

    return 0;
};


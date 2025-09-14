#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>


using namespace std;  


class clsPerson {


private:
    int _ID = 11;
    string _FirstName;
    string _LastName;

public:

    int ID(){

        return _ID ;

    }

    void setFirstName( string FirstName ){

        _FirstName = FirstName;

    }
    string FirstName(){

        return _FirstName ;

    }
    void setLastName( string LastName ){

        _LastName = LastName;

    }
    string LastName(){

        return _LastName ;

    }

    string FullNam(){

        return _FirstName + " " + _LastName;

    }

};


int main() {         

   
    clsPerson Person1;

    Person1.setFirstName("Chikhaoui");
    Person1.setLastName("Mohammed Mostafa");


    cout << "ID: " << Person1.ID() << endl;
    cout << "First Name: " << Person1.FirstName() << endl;
    cout << "Last Name: " << Person1.LastName() << endl;
    cout << "Full Name: " << Person1.FullNam() << endl;

    return 0;         
}

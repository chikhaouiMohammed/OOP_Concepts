#include <iostream>
using namespace std;

class clsAddress
{
private:
    string _AddressLine1;
    string _AddressLine2;
    string _POBox;
    string _ZipCode;

public:

    clsAddress() {
        
        cout << "Hi im constructor\n";
    }

    ~clsAddress(){
        cout << "Hi im Destructor" << endl;
    }

    void setAddressLine1(string AddressLine1) {
        _AddressLine1 = AddressLine1;
    }

    string AddressLine1() {
        return _AddressLine1;
    }

    void setAddressLine2(string AddressLine2) {
        _AddressLine2 = AddressLine2;
    }

    string AddressLine2() {
        return _AddressLine2;
    }

    void setPOBox(string POBox) {
        _POBox = POBox;
    }

    string POBox() {
        return _POBox;
    }

    void setZipCode(string ZipCode) {
        _ZipCode = ZipCode;
    }

    string ZipCode() {
        return _ZipCode;
    }

    void Print()
    {
        cout << "\nAddress Details:\n";
        cout << "-------------------------";
        cout << "\nAddressLine1: " << _AddressLine1 << endl;
        cout << "AddressLine2: " << _AddressLine2 << endl;
        cout << "POBox       : " << _POBox << endl;
        cout << "ZipCode     : " << _ZipCode << endl;
    }

};

void Func1(){

    clsAddress Address1;
    //after exiting from function, person1 will be 
    //destroyed and destructor will be called.

}

void Func2(){

    clsAddress* Address2 = new clsAddress;
    //always use delete whenever you use new, otherwise object will remain in memory
    delete Address2;
}

int main()

{

   Func1();
   Func2();
    return 0;
};


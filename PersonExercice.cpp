#include <iostream>
#include <iomanip>
using namespace std;



#include <iostream>
#include <string>

using namespace std;

class clsPerson {

private:
    short _ID;
    string _FirstName;
    string _LastName;
    string _FullName = _FirstName + _LastName;
    string _Email;
    string _Phone;
   

public:
    clsPerson(short ID, string FirstName, string LastName, string Email, string Phone) {
        _ID = ID;
        _FirstName = FirstName;
        _LastName = LastName;
        _FullName = _FirstName + " " + _LastName;
        _Email = Email;
        _Phone = Phone;
    }

    short ID (){
        return _ID;
    }

    void setFirstName( string FirstName ){

        _FirstName = FirstName;

    }

    string FirstName(  ){

        return _FirstName;

    }

    void setLastName( string LastName ) {
        _LastName = LastName;
    }

    string LastName() {
        return _LastName;
    }

    

    string FullName() {
        return _FirstName + _LastName;
    }

    void setEmail( string Email ) {
        _Email = Email;
    }

    string Email() {
        return _Email;
    }

    void setPhone( string Phone ) {
        _Phone = Phone;
    }

    string Phone() {
        return _Phone;
    }

    void Print(){

        cout << "Info:\n";
        cout << "________________________\n";
        cout << left << setw(9) << "ID" << ": " << _ID << "\n";
        cout << left << setw(9) << "FirstName" << ": " << _FirstName << "\n";
        cout << left << setw(9) << "LastName" << ": " << _LastName << "\n";
        cout << left << setw(9) << "FullName" << ": " << FullName() << "\n";
        cout << left << setw(9) << "Email" << ": " << _Email << "\n";
        cout << left << setw(9) << "Phone" << ": " << _Phone << "\n";

    }

    void SendEmail( string Subject, string Body ){

        cout << "The Following Message sent successfuly to email: " << _Email << "\n";
        cout << "Subject: " << Subject << "\n";
        cout << "Body: " << Body << "\n";

    }

    void SendSMS( string TextMessage ){

        cout << "The Following SMS sent successfully to phone: " << _Phone << "\n";
        cout << TextMessage << endl;

    }

};


int main()
{

   clsPerson Person1(10, "Chikhaoui", "Mohammed", "chikhaouimohammedmostafa@gmail.com", "0656035364");

   Person1.Print();


   Person1.SendEmail("Hi", "How are you?");
   Person1.SendSMS("How are you ?");

    return 0;
};


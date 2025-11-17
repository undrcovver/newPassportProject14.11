#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class defaultPassport
{
    protected:
    string name, surname, secondSurname, type;
    int yearOfBirth, monthOfBirth, dayOfBirth, yearOfIssue, monthOfIssue, dayOfIssue, yearOfExpire, monthOfExpire, dayOfExpire;
    public:
    defaultPassport() {
        yearOfBirth = 0; monthOfBirth = 0; dayOfBirth = 0;
        yearOfIssue = 0; monthOfIssue = 0; dayOfIssue = 0;
    }
    defaultPassport(string _name, string _surn, string _secSurn, string _type, int yearOfB, int monOfB, int dayOfB, int yearOfIs, int monOfIs, int dayOfIs, int yearOfEx, int monOfEx, int dayOfEx)
    {
        name = _name;
        surname = _surn;
        secondSurname = _secSurn;
        type = _type;
        yearOfBirth = yearOfB; monthOfBirth = monOfB; dayOfBirth = dayOfB;
        yearOfIssue = yearOfIs; monthOfIssue = monOfIs; dayOfIssue = dayOfIs;
        yearOfExpire = yearOfEx; monthOfExpire = monOfEx; dayOfExpire = dayOfEx;
    }

    void SetN(string _name) { name = _name; }
    void SetSur(string _surname ) { surname = _surname; }
    void SetSecSur(string _secSur) { secondSurname = _secSur; }
    void SetType(string _type) { type = _type; }

    void SetYearOfB(int yearOfB) { yearOfBirth = yearOfB; }
    void SetMonOfB(int monOfB) { monthOfBirth = monOfB; }
    void SetDayOfB(int dayOfB) { dayOfB = dayOfB; }

    void SetYearOfI(int yearOfI) { yearOfIssue = yearOfI; }
    void SetMonOfI(int monOfI) { monthOfIssue = monOfI; }
    void SetDayOfI(int dayOfI) { dayOfIssue = dayOfI; }

    void SetYearOfE(int yearOfE) { yearOfExpire = yearOfE; }
    void SetMonOfE(int monOfE) { monthOfExpire = monOfE; }
    void SetDayOfE(int dayOfE) { dayOfExpire = dayOfE; }

    string GetN() {return name;}
    string GetSur() {return surname;}
    string GetSecSur() {return secondSurname;}
    string GetType() {return type;}

    int GetYearOfB() {return yearOfBirth;}
    int GetMonOfB() {return monthOfBirth;}
    int GetDayOfB() {return monthOfBirth;}

    int GetYearOfI() {return yearOfIssue;}
    int GetMonOfI() {return monthOfIssue;}
    int GetDayOfI() {return dayOfIssue;}

    int GetYearOfE() {return yearOfExpire;}
    int GetMonOfE() {return monthOfExpire;}
    int GetDayOfE() {return dayOfExpire;}

    void Print()
    {
        cout << "Name: " << name << "\tSurname: " << surname << "\tOtchestvo: " << secondSurname << "\tDate of birth: " << yearOfBirth << "|" << monthOfBirth << "|" << dayOfBirth << "\tDate of issue: " << yearOfIssue << "|" << monthOfIssue << "|" << dayOfIssue << "\tDate of expire: " << yearOfExpire << "|" <<  monthOfExpire << "|" << dayOfExpire << endl;
    }
    void SafeFile(string filename)
    {
        ofstream write;
        write.open(filename, ios::out);
        write << "Name: " << name << "\tSurname: " << surname << "\tOtchestvo: " << secondSurname << "\tDate of birth: " << yearOfBirth << "|" << monthOfBirth << "|" << dayOfBirth << "\tDate of issue: " << yearOfIssue << "|" << monthOfIssue << "|" << dayOfIssue << "\tDate of expire: " << yearOfExpire << "|" <<  monthOfExpire << "|" << dayOfExpire << endl;
        write.close();
    }
    void LoadFile()
    {
        ifstream file_read("Passport.txt");
        while (!file_read.eof())
        {
            string temp;
     
            file_read >> temp;
            cout << temp << " ";
        }
        file_read.close();
    }
};

class foreignPassport: public defaultPassport
{
    string MRZ;
    bool chip;
    string country;
    int pages;
    bool visa;
    public:
    foreignPassport() { chip = 0; pages = 0; visa = 0; }
    foreignPassport(string _name, string _surn, string _secSurn, string _type, int yearOfB, int monOfB, int dayOfB, int yearOfIs, int monOfIs, int dayOfIs, int yearOfEx, int monOfEx, int dayOfEx, string _MRZ, bool _chip, string _coun, int _pages, bool _visa)
    {
        name = _name;
        surname = _surn;
        secondSurname = _secSurn;
        type = _type;
        yearOfBirth = yearOfB; monthOfBirth = monOfB; dayOfBirth = dayOfB;
        yearOfIssue = yearOfIs; monthOfIssue = monOfIs; dayOfIssue = dayOfIs;
        yearOfExpire = yearOfEx; monthOfExpire = monOfEx; dayOfExpire = dayOfEx;
        MRZ = _MRZ;
        chip = _chip;
        country = _coun;
        pages = _pages;
        visa = _visa;
    }

    void SetMRZ(string _MRZ) { MRZ = _MRZ; }
    void SetChip(bool _chip) { chip = _chip; }
    void SetCoun(string _coun) { country = _coun; }
    void SetPages(int _pages) { pages = _pages; }
    void SetVisa (bool _visa) { visa = _visa; }

    string GetMRZ() {return MRZ;}
    bool GetChip() {return chip;}
    string GetCountry() {return country;}
    int GetPages() {return pages;}
    bool GetVisa() {return visa;}

    void Print()
    {
        defaultPassport::Print();
        cout << "MRZ: " << MRZ << "\tChip: " << chip << "\tCountry: " << country << "\tAmount of pages: " << pages << "\tDo you have visa: " << visa << endl;
    }

    void SafeFile(string filename)
    {
        ofstream write(filename, ios::out);
        if (!write.is_open()) {
            cout << "Error: cannot open file!" << endl;
            return;
        }
        write << "Name: " << name << "\tSurname: " << surname << "\tOtchestvo: " << secondSurname << "\tDate of birth: " << yearOfBirth << "|" << monthOfBirth << "|" << dayOfBirth << "\tDate of issue: " << yearOfIssue << "|" << monthOfIssue << "|" << dayOfIssue << "\tDate of expire: " << yearOfExpire << "|" <<  monthOfExpire << "|" << dayOfExpire << endl;

        write << "MRZ: " << MRZ << "\tChip: " << chip << "\tCountry: " << country << "\tPages: " << pages << "\tVisa: " << visa << endl;
        write.close();
    }
    void LoadFile() { 
        ifstream file_read("Passport.txt");
        while (!file_read.eof())
        {
            string temp;
     
            file_read >> temp;
            cout << temp << " ";
        }
        file_read.close();
    }
};

int main()
{
    foreignPassport obj("Yehor", "Tenetko", "Pavlovich", "Id", 2009, 9, 14, 2024, 9, 22, 2028, 9, 22, "891323", true, "Ukraine", 16, false);
    obj.Print();
    obj.SafeFile("Passport.txt");
    obj.LoadFile();

}
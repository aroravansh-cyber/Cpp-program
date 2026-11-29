
#include <iostream>
#include <string>
using namespace std;

class BankAccount{
private:
    int pin;
    string aadhaar;

public:
    string acc_no;
    string acc_hol;
    double balance;

    void setPin(int p){
        if(p>=1000 && p<=9999){
            pin=p;
            cout << "PIN Updated Successfully!\n";
        }
        else{
            cout << "Invalid PIN! Enter 4 digits.\n";
        }
    }

    int getPin(){
        return pin;
    }

    void setAadhaar(string a){
        aadhaar=a;
        cout << "Aadhaar Updated Successfully!\n";
    }

    string getAadhaar(){
        return aadhaar;
    }

    void deposit(double amount){
        if(amount>0){
            balance+=amount;
            cout << "Amount Deposited Successfully!\n";
        }
        else{
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(double amount){
        if(amount<=0){
            cout << "Invalid Amount!\n";
        }
        else if(amount>balance){
            cout << "Insufficient Balance!\n";
        }
        else{
            balance-=amount;
            cout << "Withdrawal Successful!\n";
        }
    }

    void display(){
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << acc_hol << endl;
        cout << "Account Number: " << acc_no << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main(){
    BankAccount A1;

    A1.acc_no="XXXX XXXX XXXX 7191";
    A1.acc_hol="Puneet Arora";
    A1.balance=10000;

    int choice;
    double amount;
    string aadhaar;
    int newPin;

    while(true){
        cout << "\n===== BANK MENU =====\n";
        cout << "1. Change PIN\n";
        cout << "2. Update Aadhaar\n";
        cout << "3. Deposit Money\n";
        cout << "4. Withdraw Money\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice){

            case 1:
                cout << "Enter New PIN: ";
                cin >> newPin;
                A1.setPin(newPin);
                break;

            case 2:
                cout << "Enter New Aadhaar (dummy value): ";
                cin >> aadhaar;
                A1.setAadhaar(aadhaar);
                break;

            case 3:
                cout << "Enter Deposit Amount: ";
                cin >> amount;
                A1.deposit(amount);
                break;

            case 4:
                cout << "Enter Withdrawal Amount: ";
                cin >> amount;
                A1.withdraw(amount);
                break;

            case 5:
                A1.display();
                break;

            case 6:
                cout << "Thank You!\n";
                return 0;

            default:
                cout << "Invalid Choice!\n";
        }
    }

    return 0;
}

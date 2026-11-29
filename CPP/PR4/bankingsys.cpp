#include<iostream>
using namespace std;
class bankAccount
{
	protected:
	int accountNumber;
	string accountName;
	double balance;
	
	public:
	bankAccount()
	{
		this->accountNumber;
		this->accountName;
		this->balance;
	}
	// deposit function //
	void deposit(double amount)
	{

       if(amount > 0)
       {
          balance += amount;  // old and new amount add//
          cout <<"deposit successful";
       }
       else
       {
        cout <<"invalid amount";
       }

	};

    // withdraw function //
	void withdraw(double amount)
	{

       if(amount > 0 && amount < balance)
       {
          balance -= amount;  // old and new amount add//
          cout <<"withdraw successful";
       }
       else
       {
        cout <<"insufficient amount";
       }

	};	
	
    	//get Balance function jisme balance kitna hai ye batayega//
    	public:
        double getBalance() 
	{
		return balance;
	}
	
	void displayAccountInfo()
	{
	  	cout<<"Your Banking System "<<endl;
	  	cout<<"--------------------"<<endl;
	  	cout<<"accountNumber"<<this->accountNumber;
	  	cout<<"accountName"<<this->accountName;
	    cout<<"balance"<<this->balance;
	    cout<<"--------------------"<<endl;
	}
};
	//saving account//
	class savingsAccount : public bankAccount
	{
		int interestRate;
		
		//calculate the intrest rate //
		public:
	   double calculateInterest()
	   {
	   	return getBalance() * interestRate/100;
	   }
	};
	
		//chaking account //
	
	class CheckingAccount : public bankAccount
{
    double overdraftLimit;

public:

    void checkOverdraft(double amount)
    {
        if(amount <= balance + overdraftLimit)
        {
            cout << "Withdrawal Allowed!";
        }
        else
        {
            cout << "Overdraft Limit Exceeded!";
        }
    }
};

class FixedDepositAccount : public bankAccount
{
    int term;
    double interestRate = 7;

public:

    double calculateInterest()
    {
        return getBalance() * interestRate * term / 1200;
    }
};

int main()

  bankAccount a1;
  int choice;
{
	cout <<"--BANKING SYSTEM---";

    cout <<"Enter Account Number: ";
    cin >>this->accountNumber;
		
    cout << "Enter Name: ";
    cin >> this->accountName;
    
    cout << "Enter Balance: ";
    cin >> this->balance;

    cout << " Savings Account";
    cout << " Checking Account";
    cout << " Fixed Deposit Account";

    cout << "Select Account: ";
    cin >> choice;

 if(choice == 1)
    {
        cout << "Enter Interest Rate: ";
        cin >> rate;

        SavingsAccount s(no, name, balance, rate);

        s.display();

        cout << "\nInterest: " << s.calculateInterest();
    }

    else if(choice == 2)
    {
        CheckingAccount c(no, name, balance, 2000);

        c.display();
        c.checkOverdraft();
    }

    else if(choice == 3)
    {
        FixedDepositAccount f(no, name, balance, 12);

        f.display();

        cout << "\nInterest: " << f.calculateInterest();
    }

    else
    {
        cout << "Invalid Choice!";
    }

	return 0;
};

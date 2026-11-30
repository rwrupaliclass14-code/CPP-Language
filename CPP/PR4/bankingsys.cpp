#include<iostream>
using namespace std;
class bankAccount
{
	protected:
	int accountNumber;
	string accountName;
	double balance;
	
	//create a cunstructor//
	public:
	bankAccount()
	{
		 accountNumber = 0;
         accountName = "";
         balance = 0;
	}
	
	//set perameter//
    void setAccount(int no, string name, double bal)
    {
        accountNumber=no;
        accountName=name;
        balance=bal;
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
	
    //polymorphism //
    virtual void displayAccountInfo()
    {
        cout<<"acount number"<<accountNumber;
        cout<<"acount name"<<accountName;
        cout<<"balance"<< balance;
    }
};
       	//saving account//
    class savingsAccount : public bankAccount
	{
		int interestRate;
		
		//calculate the intrest rate //
		public:
			
			void setRate(double rate)
        {
            interestRate = rate;
        }
	        double calculateInterest()
	    {
	   	    return getBalance() * interestRate/100;
	    }
	   
	        void displayAccountInfo()
       {
        bankAccount::displayAccountInfo();
        cout<<"Account Type: Savings Account"<<endl;
       }
	};
	
		//chaking account //
	
	class CheckingAccount : public bankAccount
{
    double overdraftLimit;

    public:

        void setLimit(double limit)
    {
        overdraftLimit = limit;
    }
        void checkOverdraft(double amount)
    {
        if(amount <= balance + overdraftLimit)
        {
            cout<<"Withdrawal Allowed"<<endl;
        }
        else
        {
            cout<<"Overdraft Limit Exceeded";
        }
    }
     void displayAccountInfo()
    {
        bankAccount::displayAccountInfo();
        cout <<"Account Type: Checking Account";
        cout <<"Overdraft Limit"<<overdraftLimit;
    }
};
      //fixed diposit function//
      class FixedDepositAccount : public bankAccount
    {
           int term;
           double interestRate;

      public:

        void setTerm(int t)
    {
        term = t;
    }
    double calculateInterest()
    {
        return getBalance() * interestRate * term / 1200;
    }
     void displayAccountInfo()
    {
        bankAccount::displayAccountInfo();
        cout<<"Account Type: Fixed Deposit Account";
        cout<<"Term"<<term<<"Months";
    }
};

int main()

{
	
  //bankAccount a1;
      int no, choice, term;
      string name;
    double balance, rate, amount;
      
	cout <<"--BANKING SYSTEM---";
	cout<<endl;

    cout <<"Enter Account Number - ";
    cin >> no;

    cout <<"Enter Name - ";
    cin >> name;

    cout <<"Enter Balance - ";
    cin >> balance;  
	
	cout<<endl;
	cout<<"----------------Account--------------"<<endl;

    cout <<"1. Savings Account"<<endl;
    cout <<"2. Checking Account"<<endl;
    cout <<"3. Fixed Deposit Account"<<endl;
    
    cout<<"------------Select Account------------"<<endl;
    cin>>choice;

  if(choice == 1)
    {
       savingsAccount s;

        s.setAccount(no, name, balance);

        cout<<"Enter Interest Rate - ";
        cin>> rate;

        s.setRate(rate);
        s.displayAccountInfo();

        cout<<"Interest"<< s.calculateInterest();
    
    }

      else if(choice == 2)
    {
        CheckingAccount c;

        c.setAccount(no, name, balance);
        c.setLimit(2000);

        cout<<"Enter Withdrawal Amount - ";
        cin>>amount;

        c.displayAccountInfo();
        c.checkOverdraft(amount);
    }
     else if(choice == 3)
    {
       FixedDepositAccount f;

        f.setAccount(no, name, balance);

        cout<<"Enter Term in Months - ";
        cin >> term;

        f.setTerm(term);
        f.displayAccountInfo();

        cout<<"Interest"<< f.calculateInterest();
    }

    else
    {
        cout<<"Invalid Choice"<<endl;
    }

	return 0;
};

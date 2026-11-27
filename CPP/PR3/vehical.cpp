#include<iostream>
using namespace std;

class vehicle
{
	//attributes//
    int vehicleId;
    string manufacturer;
    string model;
    int year;
    static int totalVehicles; 
	
	 
    //cunstroctor//
    public:
    vehicle()
	{
	    this->vehicleId = 0;
	    this->manufacturer = "";
	    this->model = "";
	    this->year = 0;
	    totalVehicles++;
	}
	
	//destructor//
	 ~vehicle()
	{
		 totalVehicles--;
	}
	
	//id created//
	
	int getVehicleId()
	{
		return this->vehicleId;
	}	
	//input mei user se//

	void setVehicle()
	{
		cout <<endl;
        cout <<"Enter your vehicle id - ";
        cin >>this->vehicleId;
        cout <<"Enter your vehicle model - ";
        cin >>this->model;
        cout <<"Enter your vehicle manufacturer - ";
        cin >>this->manufacturer;
        cout <<"Enter your vehicle year - ";
        cin >>this->year;
        cout <<endl;
	}
	//display //
	
	void getVehicle()
	{
		 cout << endl;
        cout <<"Vehicle Id - " << this->vehicleId << endl;
        cout <<"Vehicle Model - " << this->model << endl;
        cout <<"Vehicle Manufacturer - " << this->manufacturer << endl;
        cout <<"Registration Year - " << this->year << endl;
        cout << endl;
	}
};

class car:public vehicle
{
    int fuelType;	
};

class ElectricCar :public car
{
    int batteryCapacity;	
};

class SportsCar:public ElectricCar
{
	int topSpeed;
};

class seden:public car
{
 	
};

class suv:public car
{
    	
};

class Aircraft:public vehicle
{
	int flightRange;
};

class FlyingCar:public Aircraft, public car
	{
		
	};
	
   //static member//
int vehicle::totalVehicles=0;
	
class vehicalRegistry
{
	vehicle v1[50];
	int totalVehicles=0;
	
	public :
		void addVehicles(){
		if(totalVehicles < 50)
        {
            v1[totalVehicles].setVehicle();
            totalVehicles++;
        }
        else
        {
            cout << "Registry is full!" << endl;
        }
		};
		
		void displayAllVehicles()
		{
			 cout << "---------------------------------" << endl;
		for(int i=0; i< totalVehicles; i++){
				v1[i].getVehicle();
			};
			 cout << "---------------------------------" << endl;
		};
		
		void searchVehicle()
		{
			int id;
			cout << "Enter Vehicle ID -: ";
			cin >> id;
			
			for(int i = 0; i < totalVehicles; i++){
				if(id == v1[i].getVehicleId()){
					v1[i].getVehicle();
				}
			}
		}
};	
	//main function //
int main()
{
	vehicalRegistry v1;
	int choice;
	bool isOn = true;
	
	 cout << "Welcome to Vehicle Registry System" << endl;
	
    do
    {
        cout << "\nEnter 1 to add vehicle." << endl;
        cout << "Enter 2 to display all vehicle." << endl;
        cout << "Enter 3 to search vehicle by id." << endl;
        cout << "Enter 4 to exit." << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                v1.addVehicles();
                break;

            case 2:
                v1.displayAllVehicles();
                break;

            case 3:
                v1.searchVehicle();
                break;

            case 4:
                isOn = false;
                cout << "Program Exited!" << endl;
                break;

            default:
                cout << "Enter valid input!" << endl;
                break;
        }

    }while(isOn);
    
	return 0;

}

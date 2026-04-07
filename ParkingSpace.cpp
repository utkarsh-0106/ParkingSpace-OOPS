#include<bits/stdc++.h>
using namespace std;

class Vehicle {
public:

	string number; // number plate
	string type; // type of vehicle

	Vehicle(string n, string t) {
		number = n;
		type = t;
	}
};

class ParkingSpot {
public:

	int id;
	Vehicle* vehicle;
	bool isOcuppied;

	ParkingSpot(int id) {
		this->id = id;
		isOcuppied = false;
		vehicle = NULL;
	}

	void park(Vehicle* v) {
		vehicle = v;
		isOcuppied = true;
	}

	void removePark () {
		isOcuppied = false;
		vehicle = NULL;
	}
};

//when vehicle is passed the ticket will be assigned to vehicle
// destroy ticket when removed vehicle


class ParkingLot {
public:

	vector<ParkingSpot*> spots;

	ParkingLot(int n) {
		for(int i = 0; i < n; i++) {
			spots.push_back(new ParkingSpot(i));
		}
	}

	void ParkingVehicle(Vehicle* v) {
		for(auto spot: spots) {
			if(!spot->isOcuppied) {
				spot->park(v);
				cout << "vehicle  " << v->number <<" is parked  " << spot->id << endl;
				return;
			}
		}

		cout << "Parking full \n";
	}

	void removeVehicle(string number) {
		for(auto spot: spots) {
			if(spot->isOcuppied && spot->vehicle->number == number) {
                spot->removePark();
                cout << "Vehicle removed\n";
                return;
            }
		}
		cout << "Vehicle not found\n";
	}
};

int main() {
	ParkingLot lot(5);

	Vehicle* v1 = new Vehicle("HR26UM3009", "Car");
	Vehicle* v2 = new Vehicle("UP25MV0106", "Bike");

	lot.ParkingVehicle(v1);
	lot.ParkingVehicle(v2);

	lot.removeVehicle("HR26UM3009");

	return 0;
}

























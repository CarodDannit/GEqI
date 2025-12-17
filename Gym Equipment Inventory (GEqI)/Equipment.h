#ifndef EQUIPMENT_H
#define EQUIPMENT_H

class Equipment {
private:
	int id;
	string name;
public:
	Equipment() {
		id = 0;
		name = "";
	}

	~Equipment() {

	}

	int getNextID() {
		static int count = 0;
		return count++;
	}

	//waiting for user input
	void inputData() {
		id = getNextID();
		cout << "enter name : ";
		cin >> name;
		cout << endl;
	}


	//setter method
	void setID(int id) {
		this->id = id;
	}
	int getID() {
		return id;
	}

	//getter method
	void setName(string nm) {
		this->name = nm;
	}
	string getName() {
		return name;
	}
};

#endif

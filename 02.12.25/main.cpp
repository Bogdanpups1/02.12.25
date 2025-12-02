#include<iostream>

using namespace std;

class Animal
{
protected:
	string name;
	double weight;
	double lenght;
	double popularity;
	int age;
public:
	Animal() {}
	Animal(string n, double w, double l, double p, int a) {
		name = n;
		weight = w;
		lenght = l;
		popularity = p;
		age = a;
	}
	void Input()
	{
		cout << "Enter animal name: ";
		cin >> name;
		cout << "Enter animal weight in kilogram: ";
		cin >> weight;
		cout << "Enter animal lenght meters: ";
		cin >> lenght;
		cout << "Enter animal popularity milions: ";
		cin >> popularity;
		cout << "Enter animal age: ";
		cin >> age;
	}
	void Print()
	{
		cout << "Animal name: " << name << endl;
		cout << "Animal weight: " << weight << "kg." << endl;
		cout << "Animal lenght: " << lenght << "m." << endl;
		cout << "Animal popularity: " << popularity << "mil." << endl;
		cout << "Animal age: " << age << endl;
	}
	//virtual void Eat() = 0;
	//virtual void Move() = 0;
};

class Herbivores : public Animal
{
protected:
	string herdType;
	string dietType;
public:
	Herbivores(){}
	Herbivores(string n, double w, double l, double p, int a, string hT,string dT)
	{
		herdType = hT;
		dietType = dT;
	}
	void Input()
	{
		Animal::Input();
		cout << "Is this animal is herd type(herd/not herd)?: ";
		cin >> herdType;
		cout << "What diet type for animal?: ";
		cin >> dietType;
	}
	void Print()
	{
		Animal::Print();
		cout << "This animal is " << herdType << " type" << endl;
		cout << "Diet type for " << name << " is " << dietType << endl;
	}

	/*void Eat()
	{
		Animal::Eat();
	}

	void Move()
	{
		Animal::Move();
	}*/
};


class Elephant : public Herbivores
{
protected:
	double trunkLenght;
	string mainland;
public:
	Elephant() {}
	Elephant(string n, double w, double l, double p, int a, string hT, string dT, double tL, string mL)
	{
		trunkLenght = tL;
		mainland = mL;
	}
	void Input()
	{
		Herbivores::Input();
		cout << "Enter trunk lenght in meters: ";
		cin >> trunkLenght;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "=================Elephant================" << endl;
		Herbivores::Print();
		cout << "Trunk lenght: " << trunkLenght << endl;
		cout << "Mainland: " << mainland << endl;
	}

	/*void Eat()
	{
		Animal::Eat();
	}

	void Move()
	{
		Animal::Move();
	}*/
};

class Rabbit : public Herbivores
{
protected:
	double speed;
	string mainland;
public:
	Rabbit() {}
	Rabbit(string n, double w, double l, double p, int a, string hT, string dT, double s, string mL)
	{
		speed = s;
		mainland = mL;
	}
	void Input()
	{
		Herbivores::Input();
		cout << "Enter rabbit speed: ";
		cin >> speed;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "==================Rabbit=================" << endl;
		Herbivores::Print();
		cout << "Rabbit speed is: " << speed << endl;
		cout << "Mainland: " << mainland << endl;
	}

	/*void Eat()
	{
		Animal::Eat();
	}

	void Move()
	{
		Animal::Move();
	}*/
};

class Giraffe : public Herbivores
{
protected:
	double neckLength;
	string mainland;
public:
	Giraffe() {}
	Giraffe(string n, double w, double l, double p, int a, string hT, string dT, double nL, string mL)
	{
		neckLength = nL;
		mainland = mL;
	}
	void Input()
	{
		Herbivores::Input();
		cout << "Enter giaffe neck length: ";
		cin >> neckLength;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "==================Giraffe================" << endl;
		Herbivores::Print();
		cout << "Giaffe neck length is: " << neckLength << endl;
		cout << "Mainland: " << mainland << endl;
	}

	/*void Eat()
	{
		Animal::Eat();
	}

	void Move()
	{
		Animal::Move();
	}*/
};


	//==============================================================================================================================

class Ñarnivores : public Animal
{
protected:
	string herdType;
	string dietType;
public:
	Ñarnivores() {}
	Ñarnivores(string n, double w, double l, double p, int a, string hT, string dT)
	{
		herdType = hT;
		dietType = dT;
	}
	void Input()
	{
		Animal::Input();
		cout << "Is this animal is herd type(herd/not herd)?: ";
		cin >> herdType;
		cout << "What diet type for animal?: ";
		cin >> dietType;
	}
	void Print()
	{
		Animal::Print();
		cout << "This animal is " << herdType << " type" << endl;
		cout << "Diet type for " << name << " is " << dietType << endl;
	}

	/*void Eat()
	{
		Animal::Eat();
	}

	void Move()
	{
		Animal::Move();
	}*/
};

int main()
{
	Herbivores* herbivores = nullptr;

	int choice = 0;
	cout << "1. Enter elephant inf" << endl;
	cout << "2. Enter rabbit inf" << endl;
	cout << "3. Enter giraffe inf" << endl;
	cin >> choice;

	switch (choice)
	{
	case 1:
		herbivores = new Elephant;
		herbivores->Input();
		break;
	case 2:
		herbivores = new Rabbit;
		herbivores->Input();
		break;
	case 3:
		herbivores = new Giraffe;
		herbivores->Input();
		break;
	default:
		cout << "Nuh huh!" << endl;
		break;
	}

	herbivores->Print();
	/*animal->Eat();
	animal->Move();*/
	delete herbivores;
}
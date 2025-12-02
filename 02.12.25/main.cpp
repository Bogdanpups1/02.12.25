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
	virtual void Eat() = 0;
	virtual void Move() = 0;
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
	virtual void Input()
	{
		Animal::Input();
		cout << "Is this animal is herd type(herd/not herd)?: ";
		cin >> herdType;
		cout << "What diet type for animal?: ";
		cin >> dietType;
	}
	virtual void Print()
	{
		Animal::Print();
		cout << "This animal is " << herdType << " type" << endl;
		cout << "Diet type for " << name << " is " << dietType << endl;
	}

	virtual void Eat() = 0;
	virtual void Move() = 0;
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

	void Eat()
	{
		cout << "Elephant eats plants" << endl;
	}
	void Move()
	{
		cout << "Elephant slowly moves" << endl;
	}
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

	void Eat()
	{
		cout << "Rabit eats hay" << endl;
	}
	void Move()
	{
		cout << "Rabit quickly moves" << endl;
	}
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

	void Eat()
	{
		cout << "Giraffe eats leaves" << endl;
	}
	void Move()
	{
		cout << "Giraffe have normal move speed" << endl;
	}
};


	//==============================================================================================================================

class Сarnivores : public Animal
{
protected:
	string herdType;
	string dietType;
public:
	Сarnivores() {}
	Сarnivores(string n, double w, double l, double p, int a, string hT, string dT)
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

	virtual void Eat() = 0;
	virtual void Move() = 0;
	virtual void Fly() = 0;
};

class Wolf : public Сarnivores
{
protected:
	int numberOfWolvesInPack;
	string mainland;
public:
	Wolf() {}
	Wolf(string n, double w, double l, double p, int a, string hT, string dT, int nFWIP, string mL)
	{
		numberOfWolvesInPack = nFWIP;
		mainland = mL;
	}
	void Input()
	{
		Сarnivores::Input();
		cout << "Enter number of wolves in pack: ";
		cin >> numberOfWolvesInPack;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "====================Wolf==================" << endl;
		Сarnivores::Print();
		cout << "Wolves in pack: " << numberOfWolvesInPack << endl;
		cout << "Mainland: " << mainland << endl;
	}

	void Eat()
	{
		cout << "Wolf eats sheep" << endl;
	}
	void Move()
	{
		cout << "Wolf starting run" << endl;
	}
	void Fly()
	{
		cout << "Wolf cant fly" << endl;
	}
};

class Eagle : public Сarnivores
{
protected:
	double wingLenght;
	string mainland;
public:
	Eagle() {}
	Eagle(string n, double w, double l, double p, int a, string hT, string dT, double wL, string mL)
	{
		wingLenght = wL;
		mainland = mL;
	}
	void Input()
	{
		Сarnivores::Input();
		cout << "Enter wing langht: ";
		cin >> wingLenght;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "===================Eagle==================" << endl;
		Сarnivores::Print();
		cout << "Wing langht: " << wingLenght << endl;
		cout << "Mainland: " << mainland << endl;
	}

	void Eat()
	{
		cout << "Eagle eats mouse and rats" << endl;
	}
	void Move()
	{
		cout << "Eagle fly fast" << endl;
	}
	void Fly()
	{
		cout << "Eagle can fly" << endl;
	}
};

class Shark : public Сarnivores
{
protected:
	int amountOfTeeth;
	string mainland;
public:
	Shark() {}
	Shark(string n, double w, double l, double p, int a, string hT, string dT, int aOT, string mL)
	{
		amountOfTeeth = aOT;
		mainland = mL;
	}
	void Input()
	{
		Сarnivores::Input();
		cout << "Enter amount of teeth: ";
		cin >> amountOfTeeth;
		cout << "Enter mainland: ";
		cin >> mainland;
	}
	void Print()
	{
		cout << "===================Shark==================" << endl;
		Сarnivores::Print();
		cout << "Amount of teeth: " << amountOfTeeth << endl;
		cout << "Mainland: " << mainland << endl;
	}

	void Eat()
	{
		cout << "Shark eat fish" << endl;
	}
	void Move()
	{
		cout << "Shark swim fast" << endl;
	}
	void Fly()
	{
		cout << "Bro,how shark can fly?" << endl;
	}
};

//==============================================================================================================================



int main()
{
	Herbivores* herbivores = nullptr;
	Сarnivores* carnivores = nullptr;

	int choice = 0;
	cout << "1. Enter elephant inf" << endl;
	cout << "2. Enter rabit inf" << endl;
	cout << "3. Enter giraffe inf" << endl;
	cout << "4. Enter wolf inf" << endl;
	cout << "5. Enter eagle inf" << endl;
	cout << "6. Enter shark inf" << endl;
	cout << "Your choice: ";
	cin >> choice;

	switch (choice)
	{
	case 1:
		herbivores = new Elephant;
		herbivores->Input();
		herbivores->Print();
		herbivores->Eat();
		herbivores->Move();
		break;
	case 2:
		herbivores = new Rabbit;
		herbivores->Input();
		herbivores->Print();
		herbivores->Eat();
		herbivores->Move();
		break;
	case 3:
		herbivores = new Giraffe;
		herbivores->Input();
		herbivores->Print();
		herbivores->Eat();
		herbivores->Move();
		break;
	case 4:
		carnivores = new Wolf;
		carnivores->Input();
		carnivores->Print();
		carnivores->Eat();
		carnivores->Move();
		break;
	case 5:
		carnivores = new Eagle;
		carnivores->Input();
		carnivores->Print();
		carnivores->Eat();
		carnivores->Fly();
		break;
	case 6:
		carnivores = new Shark;
		carnivores->Input();
		carnivores->Print();
		carnivores->Eat();
		carnivores->Move();
		break;
	default:
		cout << "Nuh huh!" << endl;
		break;
	}

	delete herbivores;
	delete carnivores;
}

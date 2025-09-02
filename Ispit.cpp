#include "Ispit.h"

Ispit::~Ispit()
{
	delete naziv;
}

Ispit::Ispit(const char* _naziv, int _ocena, int _espb)
{
	naziv = new char[strlen(_naziv) + 1];
	strcpy(naziv,_naziv);
	ocena = _ocena;
	espb = _espb;
}

Ispit::Ispit(const Ispit& obj)
{
	if (naziv)
		delete naziv;
	naziv = new char[strlen(obj.naziv) + 1];
	strcpy(naziv, obj.naziv);
	ocena = obj.ocena;
	espb = obj.espb;
}


float Ispit::operator+(float vr)
{
	return vr + ocena;
}

bool Ispit::operator>(Ispit& obj)
{
	return this->GetEspb() > obj.GetEspb();
}


ostream& operator<<(ostream& os, const Ispit& obj)
{
	os << obj.naziv << " " << obj.ocena << " " << obj.espb;
	return os;
}

istream& operator>>(istream& is, Ispit& obj)
{
	char buffer[10];
	int a, b;
	is >> buffer >> a >> b; //privremeno

	//tehnicki pravis obj od pocetka
	obj.naziv = new char[strlen(buffer) + 1];
	strcpy(obj.naziv, buffer);
	obj.ocena = a;
	obj.espb = b;

	return is;
}

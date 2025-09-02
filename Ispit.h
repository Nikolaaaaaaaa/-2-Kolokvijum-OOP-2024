#pragma once
#include "iostream"
using namespace std;

class Ispit
{
private:
	char* naziv;
	int ocena;
	int espb;
public:
	Ispit() = default;
	~Ispit();
	Ispit(const char* _naziv, int _ocena, int _espb);
	Ispit(const Ispit& obj);

	inline int GetEspb()const { return espb; };

	float operator+(float vr);
	bool operator>(Ispit& obj);

	friend ostream& operator<<(ostream& os, const Ispit& obj);
	friend istream& operator>>(istream& is, Ispit& obj);
};
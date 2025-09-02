#pragma once
#include "iostream"
#include "fstream"
using namespace std;

template<typename T>
class Kolekcija
{
private:
	T* niz;
	int uk;
	int tr;
public:
	Kolekcija(int _uk);

	void DodajPodatak(T& obj);
	void Obrisi(int id);

	float OdrediProsek()const;
	T& NajveciPodatak()const;

	void Sacuvaj(const char* fajl);
	void Ucitaj(const char* fajl);

	friend ostream& operator<<(ostream& os, const Kolekcija<T>& obj) {
		os << obj.uk << endl;
		os << obj.tr << endl;
		for (int i = 0; i < obj.tr; i++)
			os << obj.niz[i] << endl; //operator<<
		return os;
	}
};

template<typename T>
inline Kolekcija<T>::Kolekcija(int _uk)
{
	uk = _uk;
	tr = 0;
	niz = new T[uk];
}

template<typename T>
inline void Kolekcija<T>::DodajPodatak(T& obj)
{
	if (tr == uk)
		throw "ERROR::DodajPodatak kolekcija je puna !!!";
	niz[tr++] = obj; //operator=
}

template<typename T>
inline void Kolekcija<T>::Obrisi(int id)
{
	if (id<0 || id>tr)
		throw "ERROR::Obrisi Out of range, ne postoji taj ID !!!";
	for (int i = id - 1; i < tr - 1; i++)
		niz[i] = niz[i + 1];
	tr--;
}

template<typename T>
inline float Kolekcija<T>::OdrediProsek() const
{
	float sum = 0;
	for (int i = 0; i < tr; i++)
		sum = niz[i] + sum; //operator+(float)
	return sum/tr;
}

template<typename T>
inline T& Kolekcija<T>::NajveciPodatak() const
{
	int imax = 0;
	for (int i = 1; i < tr; i++)
	{
		if (niz[i] > niz[imax]) //operator>(T)
			imax = i;
	}
	return niz[imax];
}

template<typename T>
inline void Kolekcija<T>::Sacuvaj(const char* fajl)
{
	fstream izlaz;
	izlaz.open(fajl, ios::out);
	if (izlaz.good())
	{
		izlaz << *this;
	}
	else
	{
		throw "ERROR::Sacuvaj Greska sa fajlom tokom cuvanja !!!";
	}
}

template<typename T>
inline void Kolekcija<T>::Ucitaj(const char* fajl)
{
	fstream ulaz;
	ulaz.open(fajl, ios::in);
	if (ulaz.good())
	{
		ulaz >> uk;
		ulaz >> tr;
		for (int i = 0; i < tr; i++)
			ulaz >> niz[i]; //operator>>
	}
	else
	{
		throw "ERROR::Ucitaj Greska sa fajlom tokom ucitavanja !!!";
	}
}

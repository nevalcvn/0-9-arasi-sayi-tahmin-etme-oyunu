#include <cmath>
#include <cstdlib>
#include <iostream>
#include <time.h>
using namespace std;

bool esitlik_kontrolu(int, int);  //Prototip olusturduk.

void main()
{
	int giris;
	srand(time(NULL)); //Rastgele sayi ureticisinin baslangic degerini,mevcut zamana gore ayarlar.
	int randomsayi = rand() % 10; //0-9 arasi tahmin
	bool sonuc = false;
	while (true)
	{
		cout << "Bir sayi girin:";
		cin >> giris;
		sonuc = esitlik_kontrolu(giris, randomsayi);
		if (sonuc)
		{
			cout << "Tebrikler,bildiniz!!\a";
			exit(1);
		}
		else
		{
			cout << "Yanlis tahmin,tekrar deneyin..."<<endl;
		}
	}
}

bool esitlik_kontrolu(int sayi, int rastgelesayi)
{
	if(sayi==rastgelesayi)
	{
		return true;
	}
	else
	{
		return false;
	}

}
   

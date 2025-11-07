#include <iostream>
using namespace std;

struct stPiggyBankContenet {

	int Pennues, Nickels, Dimes, Quarters, Dollars;

};

stPiggyBankContenet ReadPiggyBankContenet()
{
	stPiggyBankContenet PiggyBankContenet;

	cout << "Please enter A totla Pennues? " << endl;
	cin >> PiggyBankContenet.Pennues;
	cout << "Please enter A totla Dimes? " << endl;
	cin >> PiggyBankContenet.Dimes;
	cout << "Please enter A totla Nickels? " << endl;
	cin >> PiggyBankContenet.Nickels;
	cout << "Please enter A totla Quarters? " << endl;
	cin >> PiggyBankContenet.Quarters;
	cout << "Please enter A totla Dollars? " << endl;
	cin >> PiggyBankContenet.Dollars;

	return PiggyBankContenet;
}

int CalcTotlaPennues(stPiggyBankContenet PiggyBankContenet)
{
	int totoalPennues = 0;
	totoalPennues = PiggyBankContenet.Pennues * 1 + PiggyBankContenet.Nickels * 5 +
		PiggyBankContenet.Dimes * 10 + PiggyBankContenet.Quarters * 25 +
		PiggyBankContenet.Dollars * 100;

	return totoalPennues;
}

int main() {
	int totoalPennues = CalcTotlaPennues(ReadPiggyBankContenet());
	cout << endl << "Total Pennues = " << totoalPennues;
	cout << endl << "Total Dollars = " << (float)totoalPennues / 100 << endl;

}
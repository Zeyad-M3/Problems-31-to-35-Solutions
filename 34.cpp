//#include <iostream>
//using namespace std;
//
//float ReadTotalsales() {
//
//	float Totalsales;
//
//	cout << "Please enter a total Sales? " << endl;
//	cin >> Totalsales;
//
//	return Totalsales;
//}
//
//float GetComissionPerecntage(float TotalSales) {
//
//	if (TotalSales >= 1000000)
//		return 0.01;
//	else if (TotalSales >= 500000)
//		return 0.02;
//	else if (TotalSales >= 100000)
//		return 0.03;
//	else if (TotalSales >= 50000)
//		return 0.05;
//	else
//		return 0.00;
//
//}
//
//float CatcalcTotalComission(float TotalSales) {
//
//
//	return GetComissionPerecntage(TotalSales) * TotalSales;
//}
//
//int main() {
//
//
//	float TotalSales = ReadTotalsales();
//
//	cout << endl << "Commission Percentage = " << GetComissionPerecntage(TotalSales);
//	cout << endl << "Total Commission = " << CatcalcTotalComission(TotalSales);
//
//}
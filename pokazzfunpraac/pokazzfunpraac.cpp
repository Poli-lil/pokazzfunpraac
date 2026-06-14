#include <iostream>
using namespace std;

//Task1
//double add(double a, double b)
//{
//    return a + b;
//}
//double sub(double a, double b)
//{
//    return a - b;
//}
//double mul(double a, double b)
//{
//    return a * b;
//}
//double divil(double a, double b)
//{
//    return a / b;
//}
//int main()
//{
//    double a, b;
//    int choice;
//
//    double (*opt[4])(double, double) =
//    {
//        add,
//        sub,
//        mul,
//        divil
//    };
//    cout << "1 - +" << endl;
//    cout << "2 - -" << endl;
//    cout << "3 - *" << endl;
//    cout << "4 - /" << endl;
//    cin >> choice;
//    cout << "Enter two numbers: ";
//    cin >> a >> b;
//    cout << "Res = "
//        << opt[choice - 1](a, b);
//}

//Task2

//void sumArr(int* A, int* B, int* C, int size) {
//	for (int i = 0; i < size; i++) {
//		C[i] = A[i] + B[i];
//	}
//}
//int main() {
//	int size;
//	cout << "Size:";
//	cin >> size;
//	int* A = new int[size];
//	int* B = new int[size];
//	int* C = new int[size];
//	cout << "Array A:" <<endl;
//	for (int i = 0; i < size; i++)
//	{
//		cin >> A[i];
//	}
//	cout << "Array B:" << endl;
//	for (int i = 0; i < size; i++)
//	{
//		cin >> B[i];
//	}
//	sumArr(A, B, C, size);
//	cout << "Array C:" << endl;
//	for (int i = 0; i < size; i++)
//	{
//		cout << C[i] << " ";
//	}
//	delete[] A;
//	delete[] B;
//	delete[] C;
//
//}
#include"Matrix.hpp"

using namespace std;
using namespace Matrix;

int main()
{
	matrix M1("1,2,3,4", Order{ 2,2 });
	matrix M2("9,8,7,6", Order{ 2,2 });
	cout << M1 << endl;
	cout << M2 << endl;

	cout << "Sum of " << M1 << " \n+\n " << M2 << "\n=\n" << M1 + M2 << endl;
	cout << "Differnce of " << M1 << "\n -\n " << M2 << "\n=\n" << M1 - M2 << endl;
	cout << "Product of " << M1 << " \nx\n " << M2 << "\n=\n" << M1 * M2 << endl;

	return 0;
}
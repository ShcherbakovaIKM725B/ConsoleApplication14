
using namespace std;
#include <iostream>;

int main()
{
	setlocale(LC_CTYPE, "ukr");
	float number[20], min, max;
	for (int i = 0; i < 20; i++)
	{
		cout << "¬ведiть "<<i+1 << " елемент масиву: ";
		cin >> number[i];
	}
	min = number[0], max = number[0];
	for (int i = 0; i < 20; i++)
	{
		if (number[i] > max)
			max = number[i];
		if (number[i] < min)
			min = number[i];
	}
		cout << "–iзниц€ мiж максимальним i мiнiмальним елементами масиву:" << max - min;

}



#include <iostream>
using namespace std;
int main()
{
	int num;
	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };

	cout << "enter the number you need to check : ";
	cin >> num;

	for (int i = 0;i < 10;i++) {
		if (arr[i] == num) {
			cout << "the number " << num << " is exist in the array";
			break;
		}
		if (i == 9) {
			cout << "the number " << num << " does not exist in the array";
		}
	}
	
}

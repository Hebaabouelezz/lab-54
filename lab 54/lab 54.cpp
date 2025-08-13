#include<iostream>

using namespace std;
int main() {
	int num1, num2, *ptr1, *ptr2;

	cout<<"input the first number:" ;
	cin >> num1;
	cout << "input the secend number:";
	cin >> num2;
	ptr1 = &num1;
	ptr2 = &num2;
	if (*ptr1 > *ptr2) {
		cout << *ptr1 << "is the maximum number" << endl;
	}
	else
		cout<<*ptr2<< "is the maximum number" << endl;
		
}
#include <iostream>
#include <string>
#include "Subject.h"

using namespace std;


int main()
{
	Subject subject;

	for (int i = 0; i < 3; i++)
	{
		cout << subject.action(i) << endl;
	}

	// Use to make sure it works
	//cout << "Hello World!" << endl;

	system("PAUSE");
	return 0;
}
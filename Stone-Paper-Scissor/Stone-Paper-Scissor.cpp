
#include <iostream>
using namespace std;

int RandomNumber(int From, int To)
{

	int randNum = rand() % (To - From + 1) + From;
	return randNum;  
}




void howmanyrounds(int x) {
	for (int i = 0; i < x; i++)
	{
	}
}

int main()
{
	srand((unsigned)time(NULL));
	cout << "How many rounds the game wiil be ?" << endl;

}


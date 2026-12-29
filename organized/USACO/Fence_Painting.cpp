#include <iostream>
#include <vector>
using namespace std;

int main() {


	vector<bool> cover(100);

    cover[4]=1;
    cover[0]=1;
    
	int total = 0;
	for (bool i : cover) { total += i; }

	cout << total << endl;

}
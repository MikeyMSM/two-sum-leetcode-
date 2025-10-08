#include <vector>
#include <iostream>
using namespace std;

int main()
{
	
	cout << "Two Sum" << '\n';
	cout << "-------" << '\n';

	vector <int> nums = {2,8,7,4};
	int target = 10;

	for (int i = 0; i < nums.size(); i++)
	{
		for (int j = i + 1; j < nums.size(); j++)
		{
			if (nums[i] + nums[j] == target)
			{
				cout << i << " , " << j;
			}
		}
	}
	return 0;
}


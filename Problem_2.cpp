#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeArrays(vector<vector<int>> vecOfArrays) {
	//make new vector to hold all the elements of the arrays
	vector<int> mergedArray;
	//list of pointers to the current index of each array
	vector<int> currentIndexes(vecOfArrays.size(), 0);

	//find total number of elements in all arrays
	int totalElements = 0;
	for (int i = 0; i < vecOfArrays.size(); i++) {
		totalElements += vecOfArrays[i].size();
	}

	//iterate until total elements is reached
	while (mergedArray.size() < totalElements) {

		int minValue = INT_MAX; //find the minimum value among the current indices of each array
		int minArrayIndex = 0; //index of the array that has the minimum value / index of currentIndex

		//find the minimum value among the current indices of each array
		//iterate through each array and check the current index
		for (int i = 0; i < vecOfArrays.size(); i++) {
			//check if the current index is within the bounds of the corrosponding array
			if (currentIndexes[i] < vecOfArrays[i].size()) {

				//check if the current value is less than the minimum value found so far
				if (vecOfArrays[i][currentIndexes[i]] < minValue) {

					//set the minimum value and store the index
					minValue = vecOfArrays[i][currentIndexes[i]];
					minArrayIndex = i;
				}
			}
		}
		//add the minimum value to the merged array and increment the index of that array
		mergedArray.push_back(minValue);
		currentIndexes[minArrayIndex]++;
		
	}

	//print the merged array
	cout << "Merged array: ";
	for (int i = 0; i < mergedArray.size(); i++) {
		cout << mergedArray[i] << " ";
	}
	cout << endl;
	return mergedArray;

}

int main()
{
	vector<vector<int>> vec1 =
		{ {2, 5, 9, 21},
		{-1, 0, 2},
		{-10, 81, 121},
		{4, 6, 12, 20, 150} };
	mergeArrays(vec1);

	vector<vector<int>> vec2 = 
		{{10, 17, 18, 21, 29},
		{-3, 0, 3, 7, 8, 11},
		{81, 88, 121, 131},
		{9, 11, 12, 19, 29}};
	mergeArrays(vec2);

	vector<vector<int>> vec3 = 
		{{-4, -2, 0, 2, 7},
		{4, 6, 12, 14},
		{10, 15, 25},
		{5, 6, 10, 20, 24}};
	mergeArrays(vec3);

	vector<vector<int>> customVec = //EDIT FOR TESTING HERE
		{{1, 3, 5}, 
		{2, 4, 6}, 
		{0, 7, 8}};
	mergeArrays(customVec);

    return 0;
}
/**
*  
* Solution to course project # 1
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026/2027
*
* @author Damyan Boyanov
* @idnumber 6MI0600792
* @compiler GCC
*
* <main file, starts the game>
*
*/

#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;
const int MIN_MAP_SIZE = 5;
const int MAX_MAP_SIZE = 15;
const int IGNORED_FAILED_INPUTS = 100;
const char WALL = '#';
const char POLE = ' ';
const char HEAD = '@';

//Tazi funkciq pita potrebitelq za razmer na kartata i go pita dokato poluchi validen razmer- ne e bukva ili e v slojeniq diapazon.
int ReadMapSize()
{
	int size = 0;
	cout << "Enter map size-" << "Min-" << MIN_MAP_SIZE << ",Max-" << MAX_MAP_SIZE << endl;
	cin >> size;
	while (cin.fail() || size < MIN_MAP_SIZE || size > MAX_MAP_SIZE)
	{
		cin.clear();
		cin.ignore(IGNORED_FAILED_INPUTS, '\n');
		cout << "Invalid size" << endl;
		cin >> size;
	}

	return size;

}

//Tazi funkciq chertae kartata i zmiqta
void DrawMap(int map_size, int head_row, int head_col){
	for (int row = 0;row < map_size;++row)
	{
		for (int col = 0; col < map_size; col++){
			if(row == 0 || row == map_size - 1|| col == 0 || col == map_size - 1){
				cout << WALL;
			}
			else if(row == head_row && col == head_col){
				cout << HEAD;
			}
			else{
				cout << POLE;
			}
			
		}
		cout << endl;
	}
}


int main() 
{
	cout << "Snake Game\n";
	int head_row = 0;
	int head_col = 0;
	int map_size = ReadMapSize();
	srand(time(0));

	
	head_col = rand() % (map_size - 2) + 1;
	head_row = rand() % (map_size - 2) + 1;
	DrawMap(map_size,head_row,head_col);

	return 0;
}
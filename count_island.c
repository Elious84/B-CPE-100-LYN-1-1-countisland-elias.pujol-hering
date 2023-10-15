#include "include/my.h"
#include "stdio.h"

void edit_island(char **world, int y, int x, int count)
{
	int new_y;
	int new_x;
	int move_y[13] = {0, -1, -1, -1, 0, 0, 1, 1, 1};
	int move_x[13] = {0, 0, -1, 1, -1, 1, 0, -1, 1};

	for (int i = 0; i < 9 && world[y][x] != 0; i++) {
		if (y == 1 && i >= 1 && i <= 3)
			i += 3;
		if (x == 0 && (i == 4 || i == 7 || i == 7))
			i++;
		if (world[y][x + 1] == 0 && (i == 5 || i == 3))
			i++;
		if (world[y][x] == 0 || (y == 13 && i >= 6 && i <= 8))
			return;

		new_y = y + move_y[i];
		new_x = x + move_x[i];

		if (world[new_y][new_x] == 'X') {
			world[new_y][new_x] = count + '0';
			edit_island(world, new_y, new_x, count);
		}
	}
}

int island(char **world, int y, int count)
{
	if(y == 14)
		return count;
	for (int x = 0; world[y][x] != 0; x++) {
		if (world[y][x] == 'X') {
			world[y][x] = count + '0';
			edit_island(world, y, x, count);
			count++;
		}
	}

	island(world, y + 1, count);
}

int count_island(char **world)
{
	return island(world, 0, 0);
}

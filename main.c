#include <stdio.h>

#define MAXROW 5
#define MAXCOL 5

typedef enum status
{
    DEAD,
    ALIVE
} Status; // DEAD=0 ALIVE=1
typedef Status Grid[MAXROW][MAXCOL];

void print_grid(Grid grid)
{
    int row, col;
    for (row = 0; row < MAXROW; row++)
    {
        for (col = 0; col < MAXCOL; col++)
        {
            if (grid[row][col] == ALIVE)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void copy_grid(Grid grid, Grid clone)
{
    int row, col;
    for (row = 0; row < MAXROW; row++)
    {
        for (col = 0; col < MAXCOL; col++)
        {
            clone[row][col] = grid[row][col];
        }
    }
}

void init(Grid grid)
{
    int row, col;
    for (row = 0; row < MAXROW; row++)
    {
        for (col = 0; col < MAXCOL; col++)
        {
            grid[row][col] = DEAD;
        }
    }
}

int main()
{
    Grid grid;
    grid[0][0] = ALIVE;
    grid[0][1] = ALIVE;
    grid[0][2] = ALIVE;

    print_grid(grid);

    return 0;
}
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#include "common.h"

/*
 * Determines whether or not the room at [row][col] is a valid room within the
 * maze with dimensions num_rows x num_cols.
 *
 * Parameters:
 *  - row: row of the current room
 *  - col: column of the current room
 *  - num_rows: number of rows in the maze
 *  - num_cols: number of columns in the maze
 *
 * Returns:
 *  - 0 if room is not in the maze, 1 if room is in the maze
 */
int is_in_range(int row, int col, int num_rows, int num_cols)
{
    if ((row < 0 || row > num_rows - 1) || (col < 0 || col > num_cols - 1))
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

/*
 * Given a pointer to the room and a Direction to travel in, return a pointer to
 * the room that neighbors the current room on the given Direction. For example:
 * get_neighbor(&maze[3][4], EAST) should return &maze[3][5]. If there is no room in
 * that direction (i.e. the room is at the border of the maze for the given
 * direction) return NULL.
 *
 * Parameters:
 *  - num_rows: number of rows in the maze
 *  - num_cols: number of columns in the maze
 *  - room: pointer to the current room
 *  - dir: Direction to get the neighbor from
 *  - maze: a 2D array of maze_room structs representing your maze
 * Returns:
 *  - pointer to the neighboring room, or NULL if said room is not in the maze.
 */
struct maze_room *get_neighbor(int num_rows, int num_cols,
                               struct maze_room maze[num_rows][num_cols],
                               struct maze_room *room, Direction dir)
{
    if (dir == NORTH && is_in_range(room->row - 1, room->col, num_rows, num_cols) == 1)
    {

        return &maze[room->row - 1][room->col];
    }

    else if (dir == SOUTH && is_in_range(room->row + 1, room->col, num_rows, num_cols) == 1)
    {
        return &maze[room->row + 1][room->col];
    }

    else if (dir == EAST && is_in_range(room->row, room->col + 1, num_rows, num_cols) == 1)
    {
        return &maze[room->row][room->col + 1];
    }

    else if (dir == WEST && is_in_range(room->row, room->col - 1, num_rows, num_cols) == 1)
    {
        return &maze[room->row][room->col - 1];
    }
    else
        return NULL;
}

/*
 * Initializes a 2D array of maze rooms with all of the necessary values.
 *
 * Parameters:
 *  - num_rows: the number of the rows in the maze
 *  - num_cols: the number of columns in the maze
 *  - maze: a 2D array of uninitialized maze_rooms (to be initialized in
 *     this function)
 *
 * Returns:
 *  - nothing (the initialized maze will be stored in the 'maze' array)
 */
void initialize_maze(int num_rows, int num_cols,
                     struct maze_room maze[num_rows][num_cols])
{
    // TODO: implement function
    int r;
    int c;
    for (r = 0; r < num_rows; r++)
    {
        for (c = 0; c < num_cols; c++)
        {
            struct maze_room room;
            room.next = NULL;
            room.row = r;
            room.col = c;
            room.neighbors[NORTH] = 6;
            room.neighbors[SOUTH] = 6;
            room.neighbors[EAST] = 6;
            room.neighbors[WEST] = 6;
            room.visited = 0;
            maze[r][c] = room;
        }
    }
}

# Problem

Given a program, determine what distance the robot travels. We start at a red
waypoint, and the waypoints are in the pattern roygbv (ROYGBIV without indigo).

# Input analysis

Given a string of length 953, made up of chars "r", "o", "y", "g", "v".

# Approach

First, we can form a 6x6 matrix to tabulate the distances between each pair
of way points (x, y). Note that d(x, y) != d(y, x), symmetric property not
satisfied (where d is distance function):

|   | r | o | y | g | b | v |
|---|---|---|---|---|---|---|
| r | 6 | 1 | 2 | 3 | 4 | 5 |
| o | 5 | 6 | 1 | 2 | 3 | 4 |
| y | 4 | 5 | 6 | 1 | 2 | 3 |
| g | 3 | 4 | 5 | 6 | 1 | 2 |
| b | 2 | 3 | 4 | 5 | 6 | 1 |
| v | 1 | 2 | 3 | 4 | 5 | 6 |

We have a pretty neat pattern here, with the diagonal (distance from a waypoint
to its corresponding character waypoint) being all 6. By looking at the 
columns/rows we see a pattern as well, specifically, we see a circular array.
Some other patterns:
1. every row and column sums to 21
2. A_(ij) + A_(ji) = 6, for i != j

The matrix can definitely be constructed programmatically, or we can just
construct from 1 row/column, but we can also hardcode it as low effort approach.

Something that comes to mind as well is modular arithmetic, since we are dealing
with something cyclical (not sure how to do this yet, so will use a simpler
approach)

Now, to combine these nebulous ideas into a concrete solution:

1. define the matrix
2. keep track of current colour, and next colour
3. loop through the file with fgetc (streamed), no need to store the chars in array
4. use switch statement to update the next colour
5. add to distance using the matrix
6. update current colour with next colour

# Post Mortem

This type of matrix is called a 
[circulant matrix](https://en.wikipedia.org/wiki/Circulant_matrix#).

# Generalisation

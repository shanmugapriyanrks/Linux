#include <stdio.h>
#include <math.h>
float distance(int x1, int y1, int x2, int y2) {
        return sqrt(pow(y2 - y1,2) + pow(x2 - x1,2));
}

int main() {
   int x1, y1, x2, y2;
   printf("Enter the coordinates x1 | y1 | x2 | y2 : ");
   scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
   printf("Distance between them : %f", distance(x1, y1, x2, y2));
}

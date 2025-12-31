#include <stdio.h>
#include <stdint.h>


#define HEIGHT 100
#define WIDTH 100

typedef struct
{
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} RGB;

int main(void)
{
    RGB image[HEIGHT][WIDTH];


    for (int i = 0; i < HEIGHT; i++)
    {
        for (int j = 0; j < WIDTH; j++)
        {
            image[i][j].red = i % 256;
            image[i][j].green = j % 256;
            image[i][j].blue = (i + j) % 256;
        }
    }

    
    for (int i = 0; i < HEIGHT; i++)
    {
        for (int j = 0; j < WIDTH; j++)
        {
            uint8_t avg = (image[i][j].red + image[i][j].green + image[i][j].blue) / 3;
            image[i][j].red = image[i][j].green = image[i][j].blue = avg;
        }
    }

    printf("Filter applied.\n");

    return 0;
}

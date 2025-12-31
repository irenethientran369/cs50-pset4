#include <stdio.h>
#include <stdint.h>

typedef uint8_t BYTE;

int main(void)
{
    FILE *raw = fopen("card.raw", "r");
    if (raw == NULL)
    {
        printf("Could not open card.raw\n");
        return 1;
    }

    BYTE buffer[512];
    int file_count = 0;
    FILE *img = NULL;
    char filename[8];

    while (fread(buffer, sizeof(BYTE), 512, raw) == 512)
    {
        
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff &&
            (buffer[3] & 0xf0) == 0xe0)
        {
            if (img != NULL)
                fclose(img);

            sprintf(filename, "%03d.jpg", file_count++);
            img = fopen(filename, "w");
        }

        if (img != NULL)
            fwrite(buffer, sizeof(BYTE), 512, img);
    }

    if (img != NULL)
        fclose(img);
    fclose(raw);

    printf("Recovery done. %d files recovered.\n", file_count);
    return 0;
}

#include <stdio.h>

size_t my_strlen(const char* str);
void my_strcpy(char* dest, const char* src);
void my_strcat(char* dest, const char* src);

int main()
{
    char buffer[1024] = "";
    char message_1[] = "Hello,";
    char message_2[] = " World";

    size_t length_1 = my_strlen(message_1);
    printf("my_strlen(message_1): %lu\n", length_1);

    putchar('\n');

    my_strcpy(buffer, message_1);
    printf("my_strcpy(buffer, message_1): %s\n", buffer);
    printf("my_strlen(buffer): %lu\n", my_strlen(buffer));

    putchar('\n');

    my_strcat(buffer, message_2);
    printf("my_strcat(buffer, message_2): %s\n", buffer);
    printf("my_strlen(buffer): %lu\n", my_strlen(buffer));
}

size_t my_strlen(const char* str)
{
    size_t length = 0;

    while (str[length] != '\0')
    {
        ++length;
    }

    return length;
}

void my_strcpy(char* dest, const char* src)
{
    while (*src != '\0')
    {
        *dest = *src;
        ++dest;
        ++src;
    }

    *dest = '\0';
}

void my_strcat(char* dest, const char* src)
{
    // point to the null terminator
    dest += my_strlen(dest);

    while (*src != '\0')
    {
        *dest = *src;
        ++dest;
        ++src;
    }

    *dest = '\0';
}

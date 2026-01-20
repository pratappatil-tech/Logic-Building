#include <stdio.h>

void Display()
{
    static int i = 1;

    if (i <= 3)
    {
        printf("Jay Gnesh...... : %d\n", i);
        i++;
        Display();
    }

}
int main()
{
    Display();

    return 0;
}
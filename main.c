#include <stdio.h>
#include <string.h>

#define EMPTY -1
#define DELETED -2

int main(void)
{
    int table[10];

    for (int i = 0; i < 10; i++)
        table[i] = EMPTY;

    int q;
    if (scanf("%d", &q) != 1) return 0;

    for (int i = 0; i < q; i++)
    {
        char op[10];
        int k;

        if (scanf("%9s %d", op, &k) != 2)
            return 0;

        if (strcmp(op, "insert") == 0)
        {
            int h = k % 10;
            int empty = -1;

            for (int j = 0; j < 10; j++)
            {
                int pos = (h + j) % 10;

                if (table[pos] == k)
                {
                    empty = -1;
                    break;
                }

                if (table[pos] == DELETED && empty == -1)
                    empty = pos;

                if (table[pos] == EMPTY)
                {
                    if (empty == -1)
                        empty = pos;
                    break;
                }
            }

            if (empty != -1)
                table[empty] = k;
        }

        else if (strcmp(op, "delete") == 0)
        {
            int h = k % 10;

            for (int j = 0; j < 10; j++)
            {
                int pos = (h + j) % 10;

                if (table[pos] == k)
                {
                    table[pos] = DELETED;
                    break;
                }

                if (table[pos] == EMPTY)
                    break;
            }
        }

        else if (strcmp(op, "find") == 0)
        {
            int h = k % 10;
            int found = 0;

            for (int j = 0; j < 10; j++)
            {
                int pos = (h + j) % 10;

                if (table[pos] == k)
                {
                    found = 1;
                    break;
                }

                if (table[pos] == EMPTY)
                    break;
            }

            if (found == 1)
                printf("FOUND\n");
            else
                printf("NOT FOUND\n");
        }
    }

    return 0;
}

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

        int h = (k % 10 + 10) % 10;

        if (strcmp(op, "insert") == 0)
        {
            int deleted = -1;
            int exists = 0;

            for (int j = 0; j < 10; j++)
            {
                int pos = (h + j) % 10;

                if (table[pos] == k)
                {
                    exists = 1;
                    break;
                }

                if (table[pos] == DELETED && deleted == -1)
                    deleted = pos;

                if (table[pos] == EMPTY)
                {
                    if (deleted != -1)
                        table[deleted] = k;
                    else
                        table[pos] = k;

                    exists = 1;
                    break;
                }
            }

            if (!exists && deleted != -1)
                table[deleted] = k;
        }
        else if (strcmp(op, "delete") == 0)
        {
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

            if (found)
                printf("FOUND\n");
            else
                printf("NOT FOUND\n");
        }
    }

    return 0;
}

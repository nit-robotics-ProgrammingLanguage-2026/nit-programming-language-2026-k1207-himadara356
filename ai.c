/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>
#include <string.h>

#define TABLE_SIZE 10
#define EMPTY -1
#define DELETED -2

int hash_func(int key)
{
    return key % TABLE_SIZE;
}

int search_key(int table[], int key)
{
    int start = hash_func(key);

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        int idx = (start + i) % TABLE_SIZE;

        if (table[idx] == EMPTY)
        {
            /* 空きに当たったら探索終了 */
            return -1;
        }
        if (table[idx] == key)
        {
            return idx;
        }
        /* 削除済みは読み飛ばす */
    }

    return -1;
}

void insert_key(int table[], int key)
{
    if (search_key(table, key) != -1)
    {
        return;
    }

    int start = hash_func(key);
    int first_deleted = -1;

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        int idx = (start + i) % TABLE_SIZE;

        if (table[idx] == key)
        {
            return;
        }

        if (table[idx] == DELETED && first_deleted == -1)
        {
            first_deleted = idx;
        }
        else if (table[idx] == EMPTY)
        {
            if (first_deleted != -1)
            {
                table[first_deleted] = key;
            }
            else
            {
                table[idx] = key;
            }
            return;
        }
    }

    /* テーブルが満杯で空きがない場合は、最初の削除済み位置に入れる */
    if (first_deleted != -1)
    {
        table[first_deleted] = key;
    }
}

void delete_key(int table[], int key)
{
    int pos = search_key(table, key);
    if (pos != -1)
    {
        table[pos] = DELETED;
    }
}

int main(void)
{
    int q;
    int table[TABLE_SIZE];
    char command[16];
    int x;

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        table[i] = EMPTY;
    }

    if (scanf("%d", &q) != 1)
    {
        return 0;
    }

    for (int i = 0; i < q; i++)
    {
        if (scanf("%15s %d", command, &x) != 2)
        {
            break;
        }

        if (strcmp(command, "insert") == 0)
        {
            insert_key(table, x);
        }
        else if (strcmp(command, "delete") == 0)
        {
            delete_key(table, x);
        }
        else if (strcmp(command, "find") == 0)
        {
            if (search_key(table, x) != -1)
            {
                printf("FOUND\n");
            }
            else
            {
                printf("NOT_FOUND\n");
            }
        }
    }

    return 0;
}

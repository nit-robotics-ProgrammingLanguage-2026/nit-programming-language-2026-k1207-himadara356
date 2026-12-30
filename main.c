#include <stdio.h>
#include <string.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = EMPTY;

    int q;
    if (scanf("%d", &q) != 1) return 0;

    /* TODO: insert / delete / find をオープンアドレス法(削除フラグ -2)で処理する */
    int q
    scanf("%d",&q);
        for (int i = 0; i < n; i++)
    {
        int k;
        int count = 0;
        scanf("%d", &k);
        int h = k%10;
              if(table[h] == -1)
              {
                  table[h] = k;
              }
              else
              {
               while(table[h]!= -1&&count<10)
                   {
                         h = (h + 1)% 10;
                         count = count + 1; 
                   }
                  if(count < 10&&table[h] == -1)
                       {
                           table[h] = k;
                       }
              }
                         
    }
    return 0;
}

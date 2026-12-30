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
for(int i = 0; i < q; i++)
{
    char op[10];
    int k;
    int h;
    int count = 0;

    scanf("%9s %d", op, &k);

    if(strcmp(op,"insert") == 0)
    {
             h =k%10;
             if(table[h] == -1||table[h] == -2)
              {
                  table[h] = k;
              }
              else
              {
               while(table[h]!= -1&&table[h]!= -2&&count<10)
                   {
                         h = (h + 1)% 10;
                       count = count + 1;
                   }
                  if((table[h]== -1||table[h]== -2)&&count<10)
                       {
                           table[h] = k;
                       }
               }
     }
    if(strcmp(op,"delete") == 0)
    {
        int comit = 0;
         int amari = k%10;
              if(table[amari] == k)
              {
                 table[amari] = -2;
              
              }
              else
              {
               while(table[amari]!= k&&comit<10)
                   {
                         amari = (amari + 1)% 10;
                         comit = comit + 1;
                       
                       if(table[amari] != k&&comit>=10)
                       {
                            break;
                       }
                       if(table[amari] == k)
                       {
                           table[amari] = -2;
                               break;
                       }
                   }
              }
    }
    if(strcmp(op,"find") == 0)
    {
        int comit = 0;
         int amari = k%10;
              if(table[amari] == k)
              {
                 printf("FOUND\n");
              
              }
              else
              {
               while(table[amari]!= k&&comit<10)
                   {
                         amari = (amari + 1)% 10;
                         comit = comit + 1;
                       
                       if(table[amari] == k)
                       {
                           printf("FOUND\n");
                            break;
                       }
                       if(table[amari] != k&&comit>=10)
                       {
                           printf("NOT FOUND\n");
                               break;
                       }
                   }
              }
    }
}
 
    
    return 0;
}

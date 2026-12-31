
#include <stdio.h>
#include <string.h>

#define MAX_STACK 100

int main(void)
{
    int q;
    if (scanf("%d", &q) != 1) return 0;

    int stack[MAX_STACK];
    int sp = 0;
    char command[16];

    for (int i = 0; i < q; i++)
    {
        if (scanf("%15s", command) != 1) return 0;

        // スタックに値を積む
        if (strcmp(command, "push") == 0)
        {
            int x;
            if (scanf("%d", &x) != 1) return 0;

            if (sp < MAX_STACK)
            {
                stack[sp] = x;
                sp++;
            }
        }

        // 最後に積んだ値を取り出す
        else if (strcmp(command, "pop") == 0)
        {
            if (sp == 0)
            {
                printf("EMPTY\n");
            }
            else
            {
                sp--;
                printf("%d\n", stack[sp]);
            }
        }

        // 最後に積んだ値を確認する
        else if (strcmp(command, "top") == 0)
        {
            if (sp == 0)
            {
                printf("EMPTY\n");
            }
            else
            {
                printf("%d\n", stack[sp - 1]);
            }
        }
    }

    return 0;
}

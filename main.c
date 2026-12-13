#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *current = items;
    int i;
    for (i = 0; i < 5; i++)
    {
        current = items + i;
        if (scanf("%d %d %d", &current->id, &current->price, &current->qty) != 3) return 0;
    }

    current = items;
    int total = 0;
    int max_val = current->price * current->qty;
    int max_id = current->id;

    for (i = 0; i < 5; i++)
    {
        current = items + i;
        int val = current->price * current->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = current->id;
        }
    }

    printf("total=%d max_id=%d", total, max_id);
    return 0;
}

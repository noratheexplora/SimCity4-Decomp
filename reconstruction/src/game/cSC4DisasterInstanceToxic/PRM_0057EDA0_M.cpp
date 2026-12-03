struct G89M_N { G89M_N *next, *prev; struct G89M_E *e; };
struct G89M_E { char pad[0x40]; int x, y; };
struct G89M_D {
    char pad[0x3c];
    G89M_N *head;
    int Count(const int *r);
};
#pragma code_seg(".text$0057EDA0")
int G89M_D::Count(const int *r)
{
    if (head->next == head)
    {
        return 0;
    }
    G89M_N * c_128 = *(G89M_N * volatile*)&head;
    G89M_N *h = c_128;
    G89M_N *n = h->next;
    int c = 0;
    for (; n != h;)
    {
        G89M_N *it = n;
        struct G89M_E * c_4 = it->e;
        n = it->next;
        G89M_E *e = c_4;
        int y = e->y;
        int x = e->x;
        if (x >= r[0] && y >= r[1] && x <= r[2] && y <= r[3])
        {
            c++;
        }
    }
    return c;
}
#pragma code_seg()

struct G196In_0062F610 { char p[4]; int x; int y; char pad[0x50-0xc]; };
struct G196Ot_0062F610 { char p[8]; int lim; int idx; char p2[0x1c-0x10]; G196In_0062F610 *b; G196In_0062F610 *e; char p3[0x28-0x24]; };
struct G196T_0062F610 { char pad[0x30]; char *arr; };
struct G196O_0062F610 { char pad[0x51]; char flag; };
struct G196N_0062F610 {
    char pad[0x78]; int limit; char p1[0xd8-0x7c]; G196Ot_0062F610 *b; G196Ot_0062F610 *e; char p2[0x358-0xe0]; G196T_0062F610 *t;
    G196O_0062F610 *F633220(int key);
    void F62eeb0(G196In_0062F610 *i, G196O_0062F610 *o, char *p, int a);
    void Insert(int a);
};
#pragma code_seg(".text$0062F610")
void G196N_0062F610::Insert(int a)
{
    G196Ot_0062F610 *it = b;
    G196Ot_0062F610 *end = e;
    while (it != end && it->lim < limit)
    {
        char *p = (char *)(it->idx * 0x178) + (int)t->arr;
        G196In_0062F610 *ie = it->e;
        for (G196In_0062F610 *i = it->b; i != ie; i++)
        {
            int a_1 = i->y * 0x10000 + i->x;
            G196O_0062F610 *o = F633220(a_1);
            o->flag = 1;
            F62eeb0(i, o, p, a);
        }
        it++;
    }
}
#pragma code_seg()

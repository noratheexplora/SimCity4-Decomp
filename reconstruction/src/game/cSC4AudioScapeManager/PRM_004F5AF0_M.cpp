#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
struct E_004F5AF0 { int a, b, c, id; };
struct G_004F5AF0 { D4(a) D4(b) D1(c) D1(d) D1(e) virtual void Notify(unsigned k, E_004F5AF0 *e, int x, int y, int z); };
struct N_004F5AF0 { N_004F5AF0 *next, *prev; E_004F5AF0 *val; };
extern G_004F5AF0 *DAT_00b21aec;
void __cdecl Free_0090CF63(void *p);
void __cdecl Rel_005E5620(E_004F5AF0 *e);
struct S_004F5AF0 {
    char pad[0x28];
    N_004F5AF0 *head;
    char pad2[0x34 - 0x2c];
    int count;
    unsigned char Chk(E_004F5AF0 *x);
    bool F(E_004F5AF0 *x);
};
#pragma code_seg(".text$004F5AF0")
bool S_004F5AF0::F(E_004F5AF0 *x)
{
    if (!x)
    {
        return false;
    }
    if (!(Chk(x)))
    {
        return true;
    }
    N_004F5AF0 *h;
    h = head;
    N_004F5AF0 *n = h->next;
    if (n != h)
    {
        int id = x->id;
        E_004F5AF0 *e;
        for (;;)
        {
            if (n == h)
            {
                return true;
            }
            E_004F5AF0 * c_3 = n->val;
            e = c_3;
            if (e->id == id)
            {
                break;
            }
            n = n->next;
        }
        if (DAT_00b21aec)
        {
            DAT_00b21aec->Notify(0x6a451908, e, 0, 0, 0);
        }
        N_004F5AF0 *nx = n->next;
        N_004F5AF0 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        Free_0090CF63(n);
        count--;
        Rel_005E5620(e);
    }
    return true;
}
#pragma code_seg()

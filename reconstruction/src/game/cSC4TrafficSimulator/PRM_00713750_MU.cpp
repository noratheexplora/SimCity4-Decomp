//@@block 00713750
struct N713_00713750 { N713_00713750* next; unsigned key; int x8; float f; };
struct HT713_00713750 { int x; N713_00713750** b; N713_00713750** e; void Begin(struct It713_00713750* it); __forceinline unsigned size() const { return e - b; } __forceinline unsigned bkt(unsigned k) const { return k % size(); } };
struct It713_00713750 { N713_00713750* cur; HT713_00713750* ht; };
struct C713_00713750 {
    char pad[0x70c]; HT713_00713750 h;
    char pad2[0x97c - 0x70c - sizeof(HT713_00713750)]; float scale;
    bool F(int);
};
#pragma code_seg(".text$00713750")
bool C713_00713750::F(int)
{
    It713_00713750 it;
    h.Begin(&it);
    N713_00713750* n = it.cur;
    HT713_00713750* t = it.ht;
    while (n)
    {
        float *ps_f = &n->f;
        *ps_f = scale * n->f;
        N713_00713750* nx = n->next;
        if (nx)
        {
            n = nx;
        }
        else
        {
            unsigned bk = t->bkt(n->key);
            N713_00713750** c_99 = *(N713_00713750** volatile*)&t->b;
            unsigned sz = *(N713_00713750** volatile*)&t->e - c_99;
            N713_00713750* r = 0;
            do
            {
                if (++bk >= sz)
                {
                    break;
                }
                r = t->b[bk];
            }
            while (!r);
            n = r;
        }
    }
    return true;
}
#pragma code_seg()

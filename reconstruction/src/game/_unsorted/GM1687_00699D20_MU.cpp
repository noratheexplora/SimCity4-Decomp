//@@block 00699D20
template <class T> struct W_prmw_00699D20 { T v; W_prmw_00699D20() {} W_prmw_00699D20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00699D20 &operator=(T x) { v = x; return *this; } };
struct NA_699_00699D20 { NA_699_00699D20* next; W_prmw_00699D20<unsigned> key; unsigned* vb; unsigned* ve; };
struct NB_699_00699D20 { NB_699_00699D20* next; W_prmw_00699D20<unsigned> key; };
struct It_699_00699D20 { NB_699_00699D20 *n; void *ht_00699D20; It_699_00699D20(NB_699_00699D20 *a, void *h) : n(a), ht_00699D20(h) {} };
extern NA_699_00699D20** DAT_00b4859c_00699D20;
extern NA_699_00699D20** DAT_00b485a0_00699D20;
extern NB_699_00699D20** DAT_00b4854c_00699D20;
extern NB_699_00699D20** DAT_00b48550_00699D20;
struct Pair_699_00699D20 { void* n; void* t; char ok; };
struct HS_699_00699D20 {
    char pad[0x10]; int cnt;
    short resize(unsigned);
    Pair_699_00699D20 ins_00699D20(const unsigned&);
    __forceinline Pair_699_00699D20 insert(const unsigned& v) { resize(cnt + 1); return ins_00699D20(v); }
};
#pragma code_seg(".text$00699D20")
int __stdcall FUN_00699d20_00699D20(HS_699_00699D20* out, unsigned key)
{
    int n;
    n = 0;
    {
        NA_699_00699D20 *c_35;
        {
            NA_699_00699D20* a = DAT_00b4859c_00699D20[key % (unsigned)(DAT_00b485a0_00699D20 - DAT_00b4859c_00699D20)];
            while (a && a->key != key)
            {
                a = a->next;
            }
            c_35 = a;
            if (0 != c_35)
            {
                n = c_35->ve - c_35->vb;
                {
                    long i = 0;
                    while (n > i)
                    {
                        unsigned* c_162 = c_35->vb;
                        out->insert(c_162[i]);
                        i++;
                    }
                }
            }
            else
            {
                NB_699_00699D20* b = DAT_00b4854c_00699D20[key % (unsigned)(DAT_00b48550_00699D20 - DAT_00b4854c_00699D20)];
                while (b && b->key != key)
                {
                    b = b->next;
                }
                It_699_00699D20 c_119_00699D20(b, &DAT_00b4854c_00699D20);
                if (0 != c_119_00699D20.n)
                {
                    out->insert(key);
                }
            }
        }
    }
    return n;
}
#pragma code_seg()





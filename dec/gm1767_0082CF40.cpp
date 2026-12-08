void *__cdecl G269_Alloc_0090CF54(unsigned n);
void __cdecl G269_Free_0090CF63(void *p);
int *__cdecl G269_Copy_0048C980(int *f, int *l, int *d, const unsigned *tag, char z);
struct G269V_0082CF40 {
    int *start, *finish, *eos;
    void Reserve(unsigned n);
};
#pragma code_seg(".text$0082CF40")
inline int *Alloc82C(unsigned n) { return n ? (int *)G269_Alloc_0090CF54(n * 4) : 0; }
inline int *AllocCopy82C(unsigned &n, int *s, int *f) { int *r = Alloc82C(n); G269_Copy_0048C980(s, f, r, &n, 0); return r; }
void G269V_0082CF40::Reserve(unsigned n)
{
    if ((unsigned)(eos - start) < n)
    {
        const unsigned old = finish - start;
        int *tmp;
        if (start)
        {
            tmp = AllocCopy82C(n, start, finish);
            if (start) G269_Free_0090CF63(start);
        }
        else
            tmp = Alloc82C(n);
        start = tmp;
        finish = tmp + old;
        eos = tmp + n;
    }
}
#pragma code_seg()

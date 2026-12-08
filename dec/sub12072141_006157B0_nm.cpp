struct E_006157B0 { int a[6]; };
struct Lk_006157B0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
extern Lk_006157B0 g_lk_006157B0;
struct Al_006157B0 { void *Alloc(unsigned n); };
extern Al_006157B0 g_al_006157B0;
void *__cdecl Copy_0082C140(void *b, void *e, void *d, void *t);
struct V_006157B0 {
    E_006157B0 *b, *e, *c;
    V_006157B0 *F(V_006157B0 *p);
};
#pragma code_seg(".text$006157B0")
V_006157B0 *V_006157B0::F(V_006157B0 *p)
{
    V_006157B0 *q;
    V_006157B0 *c_15;
    {
        V_006157B0 *c_152;
        q = c_152;
        c_15 = *(V_006157B0 * *)&c_152;
        c_152 = *(V_006157B0 * *)&p;
    }
    unsigned n = q->e - (q->b);
    g_lk_006157B0.Lock();
    E_006157B0 *m = (E_006157B0 *)g_al_006157B0.Alloc((n * sizeof(E_006157B0)));
    g_lk_006157B0.Unlock();
    b = 0;
    c = 0;
    void * c_61 = e;
    e = 0;
    b = m;
    void * c_57 = *(void * *)&b;
    e = m;
    c = m + n;
    e = (E_006157B0 *)Copy_0082C140(q->b, q->e, m, &p);
    return this;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006157B0
// cleaner: volatile removed (automatic)

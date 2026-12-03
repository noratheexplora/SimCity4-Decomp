struct G119_C_006CDFA0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual int M14(); virtual void M18(int *x, int *y); };
struct G119_N_006CDFA0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void M38(int a, int b, int c);
    void Find(G119_C_006CDFA0 *o);
};
#pragma code_seg(".text$006CDFA0")
void G119_N_006CDFA0::Find(G119_C_006CDFA0 *o)
{
    int x;
    G119_C_006CDFA0 * c_339 = *(G119_C_006CDFA0 * volatile*)&o;
    G119_C_006CDFA0 *p = c_339;
    G119_N_006CDFA0 *self = this;
    int a = p->M14();
    p->M18(&x, (int *)&o);
    self->M38(a, x, (int)o);
}
#pragma code_seg()

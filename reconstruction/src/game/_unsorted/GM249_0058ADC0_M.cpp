struct E_0058ADC0 { char d[100]; };
E_0058ADC0* Mv_0588510(E_0058ADC0* a, E_0058ADC0* b, E_0058ADC0* c, unsigned* tag, int z);
void Dt_0588760(E_0058ADC0* a, E_0058ADC0* b, unsigned* tag);
struct R_0058ADC0 {
    E_0058ADC0* b; E_0058ADC0* e;
    void Ins_058A020(E_0058ADC0* pos, unsigned cnt, unsigned x);
    void Fn(unsigned n, unsigned x);
};
#pragma code_seg(".text$0058ADC0")
void R_0058ADC0::Fn(unsigned n, unsigned x)
{
    E_0058ADC0* first = b;
    E_0058ADC0* last = e;
    unsigned sz = last - first;
    if (n < sz) {
        E_0058ADC0* q = first + n;
        E_0058ADC0* p = Mv_0588510(last, last, q, &n, 0);
        Dt_0588760(p, e, &n);
        e = p;
    } else {
        Ins_058A020(last, n - sz, x);
    }
}
#pragma code_seg()

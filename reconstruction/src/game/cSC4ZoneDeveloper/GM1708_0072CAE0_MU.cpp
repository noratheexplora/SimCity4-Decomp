#define D2_0072CAE0(n) virtual void n##0(); virtual void n##1();
#define D4_0072CAE0(n) D2_0072CAE0(n##a) D2_0072CAE0(n##b)
#define D8_0072CAE0(n) D4_0072CAE0(n##a) D4_0072CAE0(n##b)
struct G363U_0072CAE0 { virtual void s0_0072CAE0(); virtual void s1(); virtual void Release(); };
struct G363N_0072CAE0 { G363N_0072CAE0 *next; G363N_0072CAE0 *prev; G363U_0072CAE0 *v; };
void *__cdecl FUN_0090cf54_0072CAE0(unsigned n);
void __cdecl FUN_0090cf63_0072CAE0(void *p);
struct G363E_0072CAE0 {
	D4_0072CAE0(a) D2_0072CAE0(b) virtual void d0_0072CAE0();
	virtual int En_0072CAE0(G363N_0072CAE0 **h, unsigned a, unsigned b, unsigned c, unsigned d, unsigned z);
	D8_0072CAE0(e) D8_0072CAE0(f)
	virtual void R_0072CAE0(G363U_0072CAE0 *u);
	void F(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$0072CAE0")
void G363E_0072CAE0::F(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G363N_0072CAE0 *head = 0;
    G363N_0072CAE0 *h = (G363N_0072CAE0 *)FUN_0090cf54_0072CAE0(0xc);
    h->next = h;
    h->prev = h;
    head = h;
    G363N_0072CAE0 ** a_4 = &head;
    if (En_0072CAE0(a_4, a, b, c, d, 0))
    {
        G363N_0072CAE0 * c_17;
        c_17 = head;
        for (G363N_0072CAE0 *n = c_17->next; n != c_17; n = n->next)
        {
            R_0072CAE0(n->v);
        }
    }
    G363N_0072CAE0 * c_33 = head->next;
    G363N_0072CAE0 *n = c_33;
    while (n != head)
    {
        G363N_0072CAE0 *cur = n;
        n = n->next;
        G363U_0072CAE0 * c_158 = cur->v;
        if (c_158)
        {
            c_158->Release();
        }
        FUN_0090cf63_0072CAE0(cur);
    }
    head->next = head;
    head->prev = head;
    FUN_0090cf63_0072CAE0(head);
}
#pragma code_seg()

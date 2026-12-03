struct G126D_006E3C80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void M68_006E3C80(int v); virtual void d27(); virtual void d28(); virtual void M74_006E3C80(int v); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual int *M12c_006E3C80(); };
struct G126B_006E3C80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual G126D_006E3C80 *M14_006E3C80(); };
struct G126A_006E3C80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual G126B_006E3C80 *M24_006E3C80(int v); };
struct G126E_006E3C80 { char p[8]; };
struct G126N_006E3C80 { G126N_006E3C80 *next; G126N_006E3C80 *prev; struct G126H_006E3C80 *data; };
struct G126H_006E3C80 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G126A_006E3C80 *M18_006E3C80(); };
struct G126L_006E3C80 { G126N_006E3C80 *head; };
#pragma code_seg(".text$006E3C80")
void __stdcall G126Fn_006E3C80(G126L_006E3C80 *l, int x, int y)
{
    G126N_006E3C80 *head = l->head;
    for (G126N_006E3C80 *it = head->next; it != head; it = it->next) {
        G126A_006E3C80 *a = it->data->M18_006E3C80();
        G126B_006E3C80 *b = a->M24_006E3C80(x);
        if (b) {
            G126D_006E3C80 *c = b->M14_006E3C80();
            G126B_006E3C80 *b2 = a->M24_006E3C80(y);
            if (b2) {
                G126D_006E3C80 *d = b2->M14_006E3C80();
                d->M68_006E3C80(*c->M12c_006E3C80());
            }
            c->M74_006E3C80(0);
        }
    }
}
#pragma code_seg()

struct G130S_0064A650 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void Do(void *p, int x); };
struct G130L_0064A650 { G130L_0064A650 *next; G130L_0064A650 *prev; char *obj; };
struct G130E_0064A650 { char pad[4]; G130L_0064A650 *lst; char done; char pad2[0x2c - 9]; };
extern G130S_0064A650 *DAT_00b43d0c;
struct G130C_0064A650 {
    char pad[0xac];
    G130E_0064A650 *b, *e;
    void Ins_0064A650();
};
#pragma code_seg(".text$0064A650")
void G130C_0064A650::Ins_0064A650()
{
    G130E_0064A650 *it = b;
    G130E_0064A650 *end = e;
    G130S_0064A650 *s = DAT_00b43d0c;
    for (; it != end; it++) {
        if (!it->done) {
            G130L_0064A650 *h = it->lst;
            for (G130L_0064A650 *n = h->next; n != h; n = n->next) {
                s->Do(n->obj ? n->obj + 4 : 0, 0);
            }
            it->done = 1;
        }
    }
}
#pragma code_seg()

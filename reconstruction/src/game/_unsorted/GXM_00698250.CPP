extern unsigned* DAT_00b4854c;
extern unsigned* DAT_00b48550;
extern unsigned* DAT_00b485bc;
extern unsigned* DAT_00b485c0;
extern unsigned* DAT_00b485d0;
extern unsigned* DAT_00b485d4;
struct G187Node_00698250 { G187Node_00698250* next; unsigned key; unsigned a, b, c; };
struct G187Out_00698250 { unsigned a, b, c; };
struct G187Tab_00698250 {
    G187Node_00698250* cur;
    G187Tab_00698250(G187Node_00698250* n, unsigned key) : cur(n) {
        for (;;) { if (!cur) break; if (cur->key == key) break; cur = cur->next; }
    }
    bool operator!=(const G187Tab_00698250& o) const { return cur != o.cur; }
};

#pragma code_seg(".text$00698250")
bool __stdcall FUN_00698250(unsigned key, G187Out_00698250* out)
{
    G187Tab_00698250 t(((G187Node_00698250**)DAT_00b485d0)[key % (unsigned)(DAT_00b485d4 - DAT_00b485d0)], key); G187Tab_00698250 e(0, 0);
    if (t != e) {
    G187Node_00698250* n = t.cur;
    out->a = n->a; out->b = n->b; out->c = n->c;
    return true; }
    return false;
}
#pragma code_seg()

extern unsigned* DAT_00b4854c;
extern unsigned* DAT_00b48550;
extern unsigned* DAT_00b485bc;
extern unsigned* DAT_00b485c0;
extern unsigned* DAT_00b485d0;
extern unsigned* DAT_00b485d4;
struct G187Node_00698120 { G187Node_00698120* next; unsigned key; unsigned a, b, c; };
struct G187Out_00698120 { unsigned a, b, c; };
struct G187Tab_00698120 {
    G187Node_00698120* cur;
    G187Tab_00698120(G187Node_00698120* n, unsigned key) : cur(n) {
        for (;;) { if (!cur) break; if (cur->key == key) break; cur = cur->next; }
    }
    bool operator!=(const G187Tab_00698120& o) const { return cur != o.cur; }
};

#pragma code_seg(".text$00698120")
bool __stdcall FUN_00698120(unsigned key, G187Out_00698120* out)
{
    G187Tab_00698120 t(((G187Node_00698120**)DAT_00b485bc)[key % (unsigned)(DAT_00b485c0 - DAT_00b485bc)], key); G187Tab_00698120 e(0, 0);
    if (t != e) {
    G187Node_00698120* n = t.cur;
    out->a = n->a; out->b = n->b; out->c = n->c;
    return true; }
    return false;
}
#pragma code_seg()

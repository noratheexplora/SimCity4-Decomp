extern unsigned* DAT_00b4854c;
extern unsigned* DAT_00b48550;
extern unsigned* DAT_00b485bc;
extern unsigned* DAT_00b485c0;
extern unsigned* DAT_00b485d0;
extern unsigned* DAT_00b485d4;
struct G187Node_00697DD0 { G187Node_00697DD0* next; unsigned key; unsigned a, b, c; };
struct G187Out_00697DD0 { unsigned a, b, c; };
struct G187Tab_00697DD0 {
    G187Node_00697DD0* cur;
    G187Tab_00697DD0(G187Node_00697DD0* n, unsigned key) : cur(n) {
        for (;;) { if (!cur) break; if (cur->key == key) break; cur = cur->next; }
    }
    bool operator!=(const G187Tab_00697DD0& o) const { return cur != o.cur; }
};

#pragma code_seg(".text$00697DD0")
bool __stdcall FUN_00697dd0(unsigned key, G187Out_00697DD0* out)
{
    G187Tab_00697DD0 t(((G187Node_00697DD0**)DAT_00b4854c)[key % (unsigned)(DAT_00b48550 - DAT_00b4854c)], key); G187Tab_00697DD0 e(0, 0);
    if (t != e) {
    G187Node_00697DD0* n = t.cur;
    out->a = n->a; out->b = n->b; out->c = n->c;
    return true; }
    return false;
}
#pragma code_seg()

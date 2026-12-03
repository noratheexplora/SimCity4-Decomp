#include <vector>
#define D(n) virtual void d##n();
struct K78_Rect_0078CDB0 { int a, b, c, d; };
struct K78_Wb_0078CDB0 { D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13)
    virtual void M38(void *p);                 // +0x38
};
struct K78_Wa_0078CDB0 { D(0) D(1) D(2)
    virtual K78_Wb_0078CDB0 *M0C();                     // +0x0c
};
struct K78_Wc_0078CDB0 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47)
    virtual K78_Rect_0078CDB0 *MC0();                   // +0xc0
};
struct K78_Win_0078CDB0 { D(0) D(1) D(2)
    virtual K78_Win_0078CDB0 *M0C();                    // +0x0c
    D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13)
    virtual void M38(void *p);                 // +0x38
    D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33)
    virtual K78_Wc_0078CDB0 *M88(unsigned id);          // +0x88
};
struct K78_Wd_0078CDB0 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51) D(52) D(53)
    virtual void MD8(K78_Rect_0078CDB0 *r);             // +0xd8
};
struct K78_Ctl_0078CDB0 {
    D(0) D(1)
    virtual void Release();                    // +0x08
    virtual K78_Wd_0078CDB0 *M0C();                     // +0x0c
    D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13)
    virtual void M38(void *p);                 // +0x38
    D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27)
    virtual void M70(unsigned f);              // +0x70
};
struct K78_Com_0078CDB0 { D(0) D(1) D(2)
    virtual bool GetClassObject(unsigned clsid, unsigned iid, void **out);   // +0x0c
};
K78_Com_0078CDB0 *k78_gzcom_0078CDB0();                          // 0x90DDF1
struct K78_G_0078CDB0 { char pad[0x4a0]; unsigned key; };
extern K78_G_0078CDB0 *g78_3cd8_0078CDB0;                        // 0xB43CD8
extern bool g78_dfd0_0078CDB0;                          // 0xB4DFD0
struct K78_Tip_0078CDB0 { int a, b; unsigned c; };
struct K78_T_0078CDB0;
void __cdecl k78_load_0078CDB0(K78_T_0078CDB0 *t);               // 0x78CC70
struct K78_T_0078CDB0 {
    int f0, f4;
    std::vector<K78_Tip_0078CDB0> tips;
    unsigned idx;
    K78_Win_0078CDB0 *win;
    K78_Ctl_0078CDB0 *f1c;
    void GoTo_0078CDB0(K78_Tip_0078CDB0 *t);                     // 0x78CA40
    void InitDialog();
};
#pragma code_seg(".text$0078CDB0")
void K78_T_0078CDB0::InitDialog()
{
    if (!win)
        return;
    g78_dfd0_0078CDB0 = true;
    K78_Wc_0078CDB0 *w = win->M0C()->M88(0xaa3be17e);
    if (w) {
        K78_Com_0078CDB0 *com = k78_gzcom_0078CDB0();
        if (f1c) {
            K78_Ctl_0078CDB0 *t = f1c;
            f1c = 0;
            t->Release();
        }
        if (com->GetClassObject(0xaa12e5f5, 0x4a11fd4a, (void **)&f1c)) {
            K78_Rect_0078CDB0 r = *w->MC0();
            f1c->M0C()->MD8(&r);
            f1c->M70(0x40);
            f1c->M70(4);
            f1c->M70(8);
            K78_Ctl_0078CDB0 *c = f1c;
            win->M0C()->M38(c->M0C());
        }
    }
    k78_load_0078CDB0(this);
    K78_G_0078CDB0 *g = g78_3cd8_0078CDB0;
    if (!tips.empty()) {
        unsigned i = 0;
        unsigned n = tips.size();
        for (; i < n; i++) {
            if (tips[i].c == g->key) {
                idx = i;
                break;
            }
        }
    }
    if (!tips.empty()) {
        if (idx + 1 < tips.size())
            ++idx;
        else
            idx = 0;
        GoTo_0078CDB0(&tips[idx]);
    }
}
#pragma code_seg()

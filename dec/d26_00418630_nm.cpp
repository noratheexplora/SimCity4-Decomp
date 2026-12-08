// d26 draft batch: advisor window pieces 0x418630-0x418A40
typedef unsigned int uint32_t;
template<int N> struct d26Idx {};
template<int N> struct d26Fill : d26Fill<N-1> { virtual void f(d26Idx<N>) = 0; };
template<> struct d26Fill<0> {};
void __cdecl d26Free_5E5620(void *p);   // 0x5E5620

struct d26W : d26Fill<0x2c/4 - 1> {              // slot 0x2c
    virtual void Fn2c(int a) = 0;
};
struct d26Win {
    // 0x18 GetSel, 0x1c SetSel, 0x2c Done, 0x7c Txt, 0x84 SetTxt, 0x94 SetStr, 0xa4, 0xb8, 0x110
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual int  v18();
    virtual void v1c(int);
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(int);
};
struct d26Sink { virtual void s0(); virtual void s1(); virtual void Release(); };
struct d26Pair { uint32_t a, b; };

struct d26Obj58 {
    int pad[0x16];
    d26Win *win;     // 0x58
    int Sel_418780();
};
struct d26Ob5C {
    int pad[0x17];
    d26Sink *sub;    // 0x5C
    char Test_418810();
};
struct d26Fx {
    uint32_t a;
    d26Sink *sink;
    void Dtor_418710();
};
struct d26Ob2 { uint32_t vt; ~d26Ob2(); d26Ob2 *Del_418A10(unsigned char f); };
struct d26CStr { char *b, *e; int Eq_418A40(const char *s); };
struct d26SelObj { int pad[7]; int f1c, f20, f24; int Get_418780(); };
struct d26Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int Mode(); };
extern d26Mgr *g_d26_B43CEC;   // 0xB43CEC
extern void *g_d26_B207C0;     // 0xB207C0
void *__vtbl_d26_A829AC;

#pragma code_seg(".text$00418630")
uint32_t d26Const_418630()
{
    return 0x4a0dd616;
}
#pragma code_seg()

#pragma code_seg(".text$00418780")
int d26SelObj::Get_418780()
{
    int m = g_d26_B43CEC->Mode();
    if (m != 0) {
        if (m == 1)
            return f20;
        if (m == 2)
            return f24;
    }
    return f1c;
}
#pragma code_seg()

#pragma code_seg(".text$00418A40")
int d26CStr::Eq_418A40(const char *s)
{
    const char *p = s;
    char c;
    do {
        c = *p;
        p++;
    } while (c != 0);
    int n = p - (s + 1);
    if (e - b == n) {
        bool eq = true;
        const char *q = b;
        do {
            if (n == 0)
                break;
            n--;
            eq = *q == *s;
            q++;
            s++;
        } while (eq);
        if (eq)
            return 1;
    }
    return 0;
}
#pragma code_seg()

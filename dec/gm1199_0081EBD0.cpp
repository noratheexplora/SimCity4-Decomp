// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZNetCommandGenerator_VT {        // vtable 00ac0130, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int FinalRelease();   // +0x18
};
// ---- end generated types ----
//@@block 0081EBD0
struct S873 { char* b; char* e; char* c; void grow(unsigned int n); void add(char ch); };
struct RZ873 { void* vt; S873 s; void Trim(); };
struct Ch873 { char c; };
char* __cdecl FUN_0044a4b0(char* f, char* l, Ch873 v, void* tag);
unsigned char __cdecl FUN_0090fcef(const char* s);
__forceinline void Push873(S873* s, char ch)
{
    if (s->e + 1 == s->c) {
        unsigned int one = 1;
        unsigned int n = s->e - s->b;
        s->grow(*(n < one ? &one : &n) + n);
    }
    s->e[1] = 0;
    *s->e = ch;
    s->e++;
}
#pragma code_seg(".text$0081EBD0")
void __stdcall Dec873(RZ873* in, RZ873* out)
{
    char* e = in->s.e;
    char* b = in->s.b;
    unsigned int i;
    if (e - b == 0)
        i = (unsigned int)-1;
    else {
        Ch873 t;
        t.c = '=';
        char* p = FUN_0044a4b0(b, e, t, &out);
        i = (p == e) ? (unsigned int)-1 : p - b;
    }
    if (i == (unsigned int)-1) i = 0; else i++;
    unsigned int len = in->s.e - in->s.b;
    for (; i < len; i++) {
        char c = in->s.b[i];
        if (c == '+')
            Push873(&out->s, ' ');
        else if (c == '%') {
            i++;
            if (i + 1 < len) {
                char hx[3];
                hx[0] = *(i + in->s.b);
                hx[1] = *(i + in->s.b + 1);
                hx[2] = 0;
                char v = FUN_0090fcef(hx);
                out->s.add(v);
                i++;
            }
        } else
            Push873(&out->s, c);
    }
    out->Trim();
}
#pragma code_seg()








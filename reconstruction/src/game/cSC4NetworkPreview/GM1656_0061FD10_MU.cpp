//@@block 0061FD10
#define D1_0061FD10(n) virtual void n();
#define D4_0061FD10(n) D1_0061FD10(n##a) D1_0061FD10(n##b) D1_0061FD10(n##c) D1_0061FD10(n##d)
struct Q_0061FD10_0061FD10 { D4_0061FD10(a) D4_0061FD10(b) D1_0061FD10(c) D1_0061FD10(d) virtual void Prep(); };
struct C_0061FD10_0061FD10 { int p0, p1, p2; char p3[0x43c - 0xc]; char flag; };
struct W_0061FD10_0061FD10 { int p0, p1, p2; C_0061FD10_0061FD10 *c; };
struct X_0061FD10_0061FD10 { char c[8]; void F_007d2b50(int a, int b, int c, int d, bool e, int f, int g, int h, int i, int j, int k, float l, int m, int n); };
struct OI_0061FD10_0061FD10 { virtual void v0_0061FD10(); virtual void AddRef(); virtual void Release(); };
struct Ob_0061FD10_0061FD10 { void *vt0; void *vt4; int p8; int pc; void Base_005ea080(); };
extern Q_0061FD10_0061FD10 *DAT_00b43dd0_0061FD10;
extern W_0061FD10_0061FD10 *DAT_00b43cc4_0061FD10;
extern void *VT0_0061FD10[], *VT4_0061FD10_0061FD10[];
void *__cdecl Alloc_005E55E0_0061FD10(unsigned n);
struct S_0061FD10_0061FD10 {
    char p0[0xc];
    OI_0061FD10_0061FD10 *o;
    char p1[0x28 - 0x10];
    X_0061FD10_0061FD10 x28, x30, x38, x40;
    char b48, b49, b4a, p4b, b4c, b4d, b4e;
    char p4f[5];
    char done;
    bool Init();
};
#pragma code_seg(".text$0061FD10")
bool S_0061FD10_0061FD10::Init()
{
    Ob_0061FD10_0061FD10 *n;
    OI_0061FD10_0061FD10 *nn;
    if (!done)
    {
        if (DAT_00b43dd0_0061FD10)
        {
            DAT_00b43dd0_0061FD10->Prep();
            bool b = DAT_00b43cc4_0061FD10->c->flag == 0;
            x28.F_007d2b50(1, 1, 1, 0, b, 0, 1, 3, 4, 5, -1, -1.0f, 1, -1);
            x38.F_007d2b50(1, 1, 1, 0, b, 1, 1, 3, 4, 5, -1, -1.0f, 1, -1);
            x30.F_007d2b50(1, 1, 1, 0, b, 0, 1, 4, 4, 5, -1, (-1.0f), 1, -1);
            x40.F_007d2b50(1, 1, 1, 0, b, 1, 1, 4, 4, 5, -1, -1.0f, 1, -1);
            b48 = 2;
            b49 = 0;
            b4a = 3;
            b4c = 1;
            b4d = 0;
            b4e = 3;
            n = (Ob_0061FD10_0061FD10 *)Alloc_005E55E0_0061FD10(0x10);
            if (n)
            {
                n->Base_005ea080();
                n->vt0 = VT0_0061FD10;
                n->vt4 = VT4_0061FD10_0061FD10;
                n->pc = 0x1f4f;
            }
            else
            {
                n = 0;
            }
            nn = (OI_0061FD10_0061FD10 *)n;
            OI_0061FD10_0061FD10 *old = o;
            if (nn != old)
            {
                if (nn != 0)
                {
                    nn->AddRef();
                }
                o = nn;
                if (old)
                {
                    old->Release();
                }
            }
        }
        done = 1;
    }
    return true;
}
#pragma code_seg()



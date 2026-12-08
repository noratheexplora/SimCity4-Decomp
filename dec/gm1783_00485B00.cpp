//@@block 00485B00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl op_del2(void*);
extern char vt2[];
struct Al2 { int _pad_prm[5]; };
struct SB2 { char* b; char* e; char* c; void init(const char* f, const char* l, Al2* a); };
struct RZS2 { void* vt; SB2 s; int x; };
struct E2 { V16 V4 V4 V4 virtual void Dtor(int); char pad[0x10]; };
struct Vec2 { E2* b; E2* e; E2* c; void push_back(const RZS2& x); };
struct W2 { V16 V16 V16 V4 V4 V4 V1 virtual void Conv(void*, int*, int*); };
struct P2 { V1 V1 V1 virtual W2* Get(); };
struct M2 { V16 V16 V4 V1 virtual void Rel(void*); };
struct Ed2 {
    V64 V64 V16 V4 V4 virtual void SaveAs(int, int, int);
    M2* m4; char pad[0x130]; P2* m138;
    char Save(int, int); char Help(int); void F(int x, int y);
};
int __cdecl Popup2(Ed2*, int, int, Vec2*, int, int);
#define ADD2(lit) { RZS2 t; t.s.b = 0; t.s.e = 0; t.s.c = 0; t.s.init(lit, lit + sizeof(lit) - 1, &al); t.vt = vt2; t.x = 0; v.push_back(t); if (t.s.b) op_del2(t.s.b); }
#pragma code_seg(".text$00485B00")
void Ed2::F(int x, int y)
{
    Al2 al;
    Vec2 v;
    E2 *e;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    ADD2("Save (Control-S)")
    ADD2("Save As... (Control-Shift-S)")
    ADD2("Save a Copy As... (Control-Alt-S)")
    ADD2("---")
    ADD2("Help... (F1)")
    m138->Get()->Conv(this, &x, &y);
    {
        int r = Popup2(this, x, y, &v, 0, 0);
        m4->Rel(this);
        if (r == 0)
        {
            Save(1, 1);
        }
        else
        {
            if (r == 1)
            {
                SaveAs(0, 1, 1);
            }
            else
            {
                if (r == 2)
                {
                    SaveAs(1, 1, 1);
                }
                else
                {
                    if (r == 3)
                    {
                    }
                    else
                    {
                        if (r == 4)
                        {
                            Help(0);
                        }
                    }
                }
            }
        }
    }
    {
        e = v.e;
        for (E2* p = v.b; p != e; ++p)
        {
            p->Dtor(0);
        }
    }
    if (v.b)
    {
        op_del2(v.b);
    }
}
#pragma code_seg()

#include <vector>
//@@block 00689C70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void rzfree_00689C70(void*);
void* rzalloc_00689C70(unsigned);
struct Str_00689C70 { void* vt; char* b; char* e; char* c; int x;
  __forceinline Str_00689C70() { b = 0; e = 0; c = 0; char* p = (char*)rzalloc_00689C70(8); c = p + 8; b = p; e = p; *p = 0; vt = (void*)0xa80810; x = 0; }
  __forceinline ~Str_00689C70() { vt = (void*)0xa80810; if (b) rzfree_00689C70(b); } };
struct B1_00689C70 { char c; };
struct Variant_00689C70 { int d[5]; Variant_00689C70(); ~Variant_00689C70(); void Set(B1_00689C70); };
struct Combo_00689C70 { V1 V1 V1 virtual Combo_00689C70* f3(); V1 virtual Combo_00689C70* f5(); V4 V1 V1 virtual void f12(int, int); V1 V1 V1 virtual void f16(int); V4 virtual void f21(int);
  V4 V1 virtual void f27(Str_00689C70*, int); virtual void f28(int, int); V16 V4 V4 V1 V1 virtual void f55(int, int, int); };
struct Com_00689C70 { V1 V1 V1 virtual char Get(unsigned, unsigned, Combo_00689C70**); };
Com_00689C70* GZCOM();
struct Cur_00689C70 { V64 virtual char f64(); };
struct Tex_00689C70 { V16 V16 V1 V1 virtual int f34(int, int, int); };
struct Fw_00689C70 { V4 V1 virtual void Get(unsigned, unsigned, Tex_00689C70**); };
Fw_00689C70* GetFw_00689C70();
struct Serv_00689C70 { Tex_00689C70* p; __forceinline Serv_00689C70() { p = 0; Fw_00689C70* f = GetFw_00689C70(); if (f) f->Get(0xc416025c, 0x73283c, &p); } ~Serv_00689C70(); };
void GetPropStr_00689C70(int, Variant_00689C70*, Str_00689C70*);
struct View_00689C70 { V4 V4 V4 V1 V1 virtual void f14(Combo_00689C70*); V16 V4 V4 V1 V1 virtual int f41_00689C70(int);
  char pad4[0xec]; int mf0; long mf4; int mf8; int mfc; std::vector<char> mv;
  void Fill(Combo_00689C70**, Cur_00689C70*); };
#pragma code_seg(".text$00689C70")
void View_00689C70::Fill(Combo_00689C70** out, Cur_00689C70* cur)
{
    if (GZCOM()->Get(0x59b, 0x412ce496, out))
    {
        unsigned char sel = 0;
        Variant_00689C70 v;
        Str_00689C70 s;
        Combo_00689C70* w = (*out)->f3();
        w->f55(0, 0, f41_00689C70(0x12));
        (*out)->f21(0);
        for (unsigned char i = 0; i < mv.size(); ++i)
        {
            B1_00689C70 val;
            val.c = mv[i];
            v.Set(val);
            if (val.c == cur->f64())
            {
                sel = i;
            }
            GetPropStr_00689C70(mfc, &v, &s);
            (*out)->f27(&s, -2);
        }
        (*out)->f12(0, mf0);
        (*out)->f16(mf4);
        f14(w);
        (*out)->f28(sel, 0);
        Combo_00689C70* list = (*out)->f5();
        int tex;
        {
            Serv_00689C70 sv;
            tex = sv.p->f34(0, 0, 0);
        }
        list->f12(0, tex);
    }
}
#pragma code_seg()

// submitted: pilot2-d; model claude-opus-5-5

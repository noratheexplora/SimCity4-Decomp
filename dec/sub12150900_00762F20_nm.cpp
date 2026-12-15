// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4AdvisorPopupTracker_00ab4954_VT {        // vtable 00ab4954, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4AdvisorPopupTracker_00ab4968_VT {        // vtable 00ab4968, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int Init();   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 00762F20
#pragma intrinsic(strlen)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
typedef unsigned char uchar;
extern void* PTR_FUN_00a80810[];
void FUN_0090cf63(void*);
void* FUN_005e55e0(uint);
struct RS {
  void** vt; char* b; char* e; char* c; W_prmw<int> f;
  RS* FUN_00578390();
  RS* FUN_00408480(const char*);
  const char* FUN_009d7e63();
};
#define RSDTOR(s) { char* p_ = (s).b; (s).vt = PTR_FUN_00a80810; if (p_) FUN_0090cf63(p_); }
bool FUN_0090f574(RS*, const char*, ...);
struct Txt { V4 V1 virtual char* f14(); };
struct Rc { int x0, y0, x1, y1; int _pad_prm[3]; };
struct Item {
  V4 V1 V1 virtual int f18(); V4 virtual void* f2c(); V4 V1 V1 virtual Txt* f48(); V1 virtual Txt* f50();
};
struct Res {
  V4 V1 virtual void f14(RS*); virtual char f18(int); V1 V1 V1 virtual int f28();
};
struct WCMi { V4 V1 virtual Res* f14(uint); };
WCMi* FUN_00913c72();
struct TextIn { V1 V1 V1 virtual void f0c(); V16 V16 V16 V16 V16 V16 V16 V16 V16 V4 V4 V1 V1 V1 virtual void f1a0(char*, char*, char*); };
struct Inner { V16 V16 V16 virtual Rc* fc0(); V4 virtual void fd4(int, int); V16 V16 V16 V1 V1 virtual void f1a0(char*, char*, char*); };
struct Text { V1 V1 virtual void Release(); virtual Inner* f0c(); V4 V1 V1 virtual void f28(Rc*); V4 V4 V1 V1 V1 virtual void f58(RS*, RS*); V4 V1 virtual void f70(int); };
struct Child { V16 V16 V4 V4 V1 V1 V1 virtual int fac(); virtual int fb0(); V4 V4 V1 V1 V1 virtual void fe0(int, int); };
struct Var { Var* FUN_0091673d(Item*); };
struct Holder {
  V1 V1 V1 V1 V1 V1 virtual void f18(int); V1 V1 virtual void f24(int);
};
struct AR { Holder* p; void FUN_005447b0(void*); };
struct Img { Img* FUN_00420b70(void*); };
struct Proc { V1 V1 virtual void Release(); V4 virtual void f1c(Holder*); };
struct Par { V16 V16 V4 V4 V1 virtual int fa4(); virtual int fa8(); };
struct Dlg {
  V4 V4 V1 V1 V1 virtual Par* f2c();
  V16 V4 V1 V1 V1 virtual Child* f8c(int); V1 virtual char f94(int, uint, void*); V1 V1 V1 virtual int fa4(); virtual int fa8();
  V4 V4 V1 V1 virtual void fd4(int, int); V1 V1 virtual void fe0(int, int);
  V16 V16 V16 V4 V4 V1 virtual void f1c8(uint, void*);
};
struct Tracker {
  char pad[0x14]; AR ar;
  void SetupDialog(Dlg* dlg, Item* item);
};
#pragma code_seg(".text$00762F20")
void Tracker::SetupDialog(Dlg* dlg, Item* item)
{
    if (!(!dlg))
    {
        if (item)
        {
            Text* text = 0;
            if (dlg->f94(2, 0x4a11fd4a, &text))
            {
                RS html;
                html.FUN_00578390();
                Res* r1 = FUN_00913c72()->f14(0x4a809914);
                Res* r2 = FUN_00913c72()->f14(0x4a809915);
                RS face1;
                face1.FUN_00408480("Arta");
                RS face2;
                face2.FUN_00408480("Arta");
                char b1, b2;
                b1 = 0;
                b2 = 0;
                uint sz1, sz2;
                sz1 = 4;
                sz2 = 3;
                if (r1)
                {
                    r1->f14(&face1);
                    b1 = r1->f18(1);
                    sz1 = (uint)(r1->f28() * 4 + 8) / 18;
                }
                if (r2)
                {
                    Res* c_49 = r2;
                    c_49->f14(&face2);
                    b2 = r2->f18(1);
                    sz2 = (uint)(r2->f28() * 4 + 8) / 18;
                }
                uchar bg0, bg1, bg2;
                ((Inner*)text->f0c())->f1a0((char*)&bg0, (char*)&bg1, (char*)&bg2);
                text->f70(0x40);
                uchar t0, t1, t2, l0, l2;
                if (item->f18() < 3)
                {
                    t0 = 0x72;
                    t1 = 0x39;
                    t2 = 0x39;
                    l0 = 0xff;
                    l2 = 0;
                }
                else
                {
                    t0 = 0x39;
                    t1 = 0x44;
                    t2 = 0x72;
                    l0 = 0;
                    l2 = 0xff;
                }
                const char* close2;
                const char* open2;
                const char* close1;
                const char* open1;
                if (b2)
                {
                    close2 = "</B>";
                    open2 = "<B>";
                }
                else
                {
                    close2 = "";
                    open2 = "";
                }
                if (!(!b1))
                {
                    close1 = "</B>";
                    open1 = "<B>";
                }
                else
                {
                    open1 = "";
                    close1 = "";
                }
                Txt* tb2 = item->f50();
                Txt* tb1 = item->f48();
                FUN_0090f574(&html,
          "<HTML><HEAD></HEAD><BODY TEXT=\"#%02x%02x%02x\" BGCOLOR=\"#%02x%02x%02x\" LINK=\"#%02x%02x%02x\"><P><FONT FACE=\"%s\" SIZE=%d>%s%s%s</FONT></P><P><FONT FACE=\"%s\" SIZE=%d>%s%s%s</FONT></P></BODY></HTML>",
          (uint)t0, (uint)t1, (uint)t2, (uint)bg0, (uint)bg1, (uint)bg2, (uint)l0, 0, (uint)l2,
          face1.FUN_009d7e63(), sz1, open1, tb1->f14(), close1,
          face2.FUN_009d7e63(), sz2, open2, tb2->f14(), close2);
                {
                    {
                        RS t;
                        Text* c_101 = text;
                        c_101->f58((RS*)&html.b, t.FUN_00408480("sc4://"));
                        RSDTOR(t);
                    }
                    {
                        Rc r;
                        text->f28(&r);
                        r.y0 += 0x14;
                        Rc* q = text->f0c()->fc0();
                        int left = q->x0;
                        int right = q->x1;
                        int top = q->y0;
                        int bot = q->y1;
                        int h = bot - top;
                        if (r.y0 > h)
                        {
                            top = top - bot + r.y0;
                            if (dlg->fa8() + top > 0x1c2)
                            {
                                top = 0x1c2 - dlg->fa8();
                            }
                            dlg->fd4(dlg->fa4(), dlg->fa8() + top);
                            text->f0c()->fd4(right - left, h + top);
                            Child* c = dlg->f8c(5);
                            if (c)
                            {
                                c->fe0(c->fac(), c->fb0() + top);
                            }
                        }
                    }
                    RSDTOR(face2);
                    RSDTOR(face1);
                    RSDTOR(html);
                }
            }
            Par*  par = dlg->f2c();
            if (par)
            {
                dlg->fe0((par->fa4() - dlg->fa4()) / 2, (par->fa8() - dlg->fa8()) / 2);
            }
            void* v;
            {
                Var* m = (Var*)FUN_005e55e0(0x14);
                if (m)
                {
                    v = m->FUN_0091673d(item);
                }
                else
                {
                    v = 0;
                }
            }
            dlg->f1c8(0xea9f13c0, v);
            Proc* proc = 0;
            if (dlg->f94(4, 0x5386d516, &proc))
            {
                void* iv;
                {
                    Img* m = (Img*)FUN_005e55e0(0xf8);
                    if (m)
                    {
                        iv = m->FUN_00420b70(item->f2c());
                    }
                    else
                    {
                        iv = 0;
                    }
                }
                AR* a = &this->ar;
                a->FUN_005447b0(iv);
                a->p->f18(1);
                {
                    Holder* hh = a->p;
                    hh->f24(item->f18());
                }
                proc->f1c(a->p);
            }
            if (proc)
            {
                proc->Release();
            }
            if (text)
            {
                text->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00762F20
// cleaner: volatile removed (automatic)
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft passes an extra uninitialised RS html_s1 to text->f58 (and self-assigns/destroys it); the original passes the built html string (lea [esp+0x88] = &html+4, html.b) and destroys html last
// improves: 00762F20

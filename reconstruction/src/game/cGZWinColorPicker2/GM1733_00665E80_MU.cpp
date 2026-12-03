//@@block 00665E80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void rzfree_00665E80(void*);
void* rznew_00665E80(unsigned);
struct Rect_00665E80 { int l, t, r, b; };
struct SS_00665E80 { char* b; char* e; char* c; void init(const char*, const char*, char*); };
struct Str_00665E80 { void* vt; SS_00665E80 q; int x;
  __forceinline Str_00665E80(const char* s, int n, char* a) { q.b = 0; q.e = 0; q.c = 0; q.init(s, s + n, a); vt = (void*)0xa80810; x = 0; }
  __forceinline ~Str_00665E80() { vt = (void*)0xa80810; if (q.b) rzfree_00665E80(q.b); } };
struct Win { V4 V1 V1 virtual Win* GetMgr(); V1 V1 V1 virtual Win* Parent(); V1 V1 V1 virtual void Add(void*); V1 virtual void Remove(void*);
  V16 V4 V4 virtual int Run(Win*); V4 V1 V1 virtual Rect_00665E80* GetRect(); V4 V1 V1 virtual void SetArea(int, int, int, int);
  V4 V4 V4 virtual void Style(int, int); V4 V1 virtual void SetCaption(Str_00665E80*); };
struct SMgr_00665E80 { V1 V1 virtual void Release(); virtual Win* Main(); V4 V1 V1 virtual void Area(Rect_00665E80*); };
struct Com_00665E80 { V1 V1 V1 virtual char Get(unsigned, unsigned, void**); };
Com_00665E80* GZCOM();
struct AR_00665E80 { SMgr_00665E80* p; __forceinline AR_00665E80() { p = 0; }
  __forceinline void** pp() { if (p) { SMgr_00665E80* t = p; p = 0; t->Release(); } return (void**)&p; }
  __forceinline ~AR_00665E80() { if (p) p->Release(); } };
struct Picker_00665E80 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V16 V1 V1 V1 virtual void Init(Rect_00665E80*);
  char pad4[0xd4]; char d8; char d9; char pada[0x3a]; int m114;
  void Base(); void SetColor(int); };
#pragma code_seg(".text$00665E80")
int FUN_00665e80_00665E80(int color)
{
    AR_00665E80 sm;
    Rect_00665E80 r2;
    Com_00665E80* com = GZCOM();
    com->Get(0x4386d516, 0x5386d516, sm.pp());
    Win* win = sm.p->Main();
    Win* parent = win->Parent();
    Rect_00665E80* rc = parent->GetRect();
    {
        int x = (rc->r + rc->l) / 2;
        int y = (rc->b + rc->t) / 2;
        {
            char a;
            Str_00665E80 s("Pick color", 10, &a);
            win->SetCaption(&s);
        }
        win->SetArea(x - 200, y - 0x8c, x + 199, y + 0x8b);
    }
    Picker_00665E80* p = (Picker_00665E80*)rznew_00665E80(0x118);
    if (p != 0)
    {
        p->Base();
        *(void**)p = (void*)0xaad410;
        p->d8 = 0;
        p->d9 = 0;
    }
    else
    {
        p = 0;
    }
    if (p) p->AddRef();
    {
        parent->Add(win);
        {
            sm.p->Area(&r2);
            p->Init(&r2);
        }
        win->Add(p);
        win->Style(0x10000, 1);
        win->Style(0x20000, 0);
        p->SetColor(color);
        win->GetMgr()->Run(win);
        parent->Remove(win);
        {
            unsigned r = p->m114;
            p->Release();
            return r;
        }
    }
}
#pragma code_seg()



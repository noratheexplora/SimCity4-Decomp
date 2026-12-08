//@@block 00669E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char g_vtString[];
extern "C" void rz_free(void* p);
struct cRZString {
    void* vt; char* b; char* e; char* c; int r;
    cRZString(const char* s);
    __forceinline ~cRZString() { vt = g_vtString; if (b) rz_free(b); }
};
struct Font;
struct Win {
    V4 V4 V4 V1 V1
    virtual void AddChild(Win* w);
    V16 V4 V4 V1 V1
    virtual int Width();
    virtual int Height();
    V4 V4 V4
    virtual void SetArea(int a, int b, int c, int d);
    virtual void MoveTo(int x, int y);
    V4 V1 V1 V1
    virtual void SetId(unsigned id);
    V16 V16 V4 V4 V1
    virtual void SetBack(int c);
    V1
    virtual int MakeColor(int r, int g, int b);
};
struct Table {
    V1 V1
    virtual void Release();
    V1 V1
    virtual Win* GetWin();
    V4
    virtual void F10(int a);
    V4 V1 V1
    virtual void SetColor(int color, int idx);
    V4 V4 V4
    virtual void F30(int a, int b, int c);
    V16 V16 V1 V1
    virtual void SetCol(int a, int b, int c);
};
struct WCMgr { V4 V1 virtual Font* Get(unsigned id); };
struct COM { V1 V1 V1 virtual bool GetClass(unsigned a, unsigned b, void* out); };
WCMgr* RZ_WCM();
COM* RZ_GZCOM();
struct View : Win {
    char pad[0xe4];
    int type;
    char pad2[0x10];
    char readonly;
    char get_init_flag();
    char BaseInit();
    Win* createButton(int x, int y, unsigned id, unsigned a, unsigned b, const cRZString& s);
    Win* createLabel(int x, int y, const cRZString& s, Font* f);
    char GZInit();
    char Init();
};
#pragma code_seg(".text$00669E20")
char View::Init()
{
    Height();
    Font* f1 = RZ_WCM()->Get(0x68963c4c);
    Font* f2 = RZ_WCM()->Get(0xc8963c5c);
    if (get_init_flag()) return 1;
    SetBack(MakeColor(0xf0, 0xf0, 0xf0));
    char r = BaseInit();
    if (!r) return r;
    int x = Width();
    int y = Height() - 5;
    if (!readonly) {
        Win* b = createButton(0, 0, 0x2004, 0x22dec92d, 0xda0adbaa, cRZString("Save Resource"));
        x += -5 - b->Width();
        y -= b->Height();
        b->MoveTo(x, y);
        b = createButton(0, 0, 0x2002, 0x22dec92d, 0xda0adba8, cRZString("Add New Property"));
        x += -5 - b->Width();
        b->MoveTo(x, y);
        b = createButton(0, 0, 0x200e, 0x22dec92d, 0xda0adbad, cRZString("Edit Selected Property"));
        x += -5 - b->Width();
        b->MoveTo(x, y);
        b = createButton(0, 0, 0x2003, 0x22dec92d, 0xda0adba9, cRZString("Delete Selected Property"));
        x += -5 - b->Width();
        b->MoveTo(x, y);
        b = createButton(0, 0, 0x2006, 0x22dec92d, 0xda0adbab, cRZString("Assign Cohort"));
        x += -5 - b->Width();
        b->MoveTo(x, y);
        b = createButton(0, 0, 0x200a, 0x22dec92d, 0xda0adbac, cRZString("Unassign Cohort"));
        x += -5 - b->Width();
        b->MoveTo(x, y);
    }
    int c1 = Width() / 2;
    int c2 = Width() / 2;
    Win* l = createLabel(5, 0, cRZString(type != 0x5342861 ? "Exemplar Properties" : "Cohort Properties"), f2);
    int yy = l->Height() + 3;
    createLabel(5, yy, cRZString("Name"), f1);
    l = createLabel(c1 + 10, yy, cRZString("Value"), f1);
    yy += l->Height() + 3;
    Table* t;
    if (RZ_GZCOM()->GetClass(0xdaa6b9bf, 0xdaa6b9be, &t)) {
        Win* w = t->GetWin();
        w->SetArea(5, yy, Width() - 5, Height() + yy - 0x73);
        yy += w->Height() + 5;
        w->SetId(0x3a0f0f21);
        t->F30(2, readonly == 0, 0);
        t->SetCol(0, 1, c1);
        t->SetCol(1, 1, c2);
        t->F10(0x100);
        t->SetColor(MakeColor(0, 0, 0), 0);
        t->SetColor(MakeColor(0xf0, 0xf0, 0xf0), 1);
        t->SetColor(MakeColor(0xf0, 0xf0, 0xf0), 4);
        t->SetColor(MakeColor(0, 0, 0), 5);
        w = t->GetWin();
        w->SetBack(MakeColor(0xf0, 0xf0, 0xf0));
        AddChild(t->GetWin());
        t->Release();
    }
    l = createLabel(5, yy, cRZString(type != 0x5342861 ? "Assigned Cohort Properties" : "Parent Cohort Properties"), f2);
    int y2 = yy + l->Height() + 3;
    int x2 = l->Width() + 10;
    l = createLabel(x2, y2, cRZString("(none)"), f1);
    l->SetArea(0, 0, 0xfa, 0x14);
    l->SetId(0x3a0f0f23);
    y2 += -3 - l->Height();
    l->MoveTo(x2, y2);
    l->Height();
    return GZInit();
}
#pragma code_seg()

// submitted: wave14-b; model claude-opus-5-5
// improves: 00669E20

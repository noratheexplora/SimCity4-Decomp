#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void* __cdecl New90(uint);
void __cdecl Free90(void*);
extern "C" void* __cdecl Memcpy9e(void*, const void*, uint);
extern "C" int __cdecl Sprintf90(void*, const char*, ...);
extern "C" uint __cdecl RZAtoUint32HexA(const char*);
extern char gStrVt;
struct Rz {
    void* vt; char* b; char* e; char* c; int x;
    Rz* ctor(const char*);
    void append(char*, char*, char*);
    __forceinline void init() {
        b = 0; e = 0; c = 0;
        char* p = (char*)New90(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = &gStrVt; x = 0;
    }
    __forceinline void done() {
        char* p = b;
        vt = &gStrVt;
        if (p) Free90(p);
    }
};
struct BS { void append(char*, char*, char*); };
struct VecU {
    uint* b; uint* e; uint* c;
    void insert(uint*, uint*, char*, int, int);
};
uint* __cdecl FindU(uint*, uint*, uint*, char*);
struct Sel { int a, b; };
struct List {
    V1 V1 virtual void Release();
    V16 V4 V4 V1 V1 V1
    virtual void SetupCols(int, int, int);
    V4 V4 V1 V1
    virtual void GetSel(Sel*, int*);
    V1 V1
    virtual void SetSel(int, int, int);
    V1
    virtual void Clear();
    V64
    virtual void GetText(int, int, Rz*);
    virtual void SetText(int, int, char*, int, int, int);
    V16 V1 V1
    virtual void Sort(int, int, int, int);
};
struct Win {
    V1 V1 virtual void Release();
    V1 V1 virtual void Destroy();
    V16 V4 V4 V4 V1 V1
    virtual char GetChild(uint, uint, List**);
    V64 V4 V4 V4 V1 V1 V1
    virtual void AddHandler(void*);
    virtual void RemoveHandler(void*);
};
struct Mgr {
    V4 V4 V1 V1 V1
    virtual void Buildings(VecU*);
    V1
    virtual void Families(VecU*);
};
struct WM {
    V4 V1 V1
    virtual void Hide(Win*);
    V1 V1 V1
    virtual void Show(Win*, int);
};
struct Dir {
    V16 V16 V4 V1
    virtual void Notify(void*);
    V1 V1 V1
    virtual uint RunModal(Win*);
};
struct Key { int a, b, c; };
Win* __cdecl SC4CreateWindowFromScript(Key*, int, uint);
extern int gScriptParent;
extern Mgr* gMgr;
extern WM* gWM;
struct Editor {
    void* vt; Dir* dir;
    char GetBuildingFamilyName(uint, Rz*, Mgr*);
    void GetBuildingName(uint, Rz*, Mgr*);
    char DoSelect(VecU* out, VecU* sel);
};
#pragma code_seg(".text$004827D0")
char Editor::DoSelect(VecU* out, VecU* sel)
{
    VecU ids;
    char result = 0;
    char dummy;
    Key key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0xe9263d4f;
    int parent = gScriptParent;
    Win* win = SC4CreateWindowFromScript(&key, parent, 0x89264bf9);
    if (win)
    {
        List* list;
        if (win->GetChild(0xe9264e71, 0xdaa6b9be, &list))
        {
            int row = 0;
            list->SetupCols(2, 0x20, 0);
            list->Clear();
            Mgr* mgr = gMgr;
            {
                ids.b = 0;
                ids.e = 0;
                ids.c = 0;
                mgr->Families(&ids);
                if (ids.b != ids.e)
                {
                    for (uint i = 0; i < (uint)(ids.e - ids.b); ++i)
                    {
                        uint id = ids.b[i];
                        Rz a;
                        a.init();
                        Rz label;
                        label.ctor("Family: ");
                        Rz c;
                        c.init();
                        Sprintf90(&a, "0x%08x", id);
                        GetBuildingFamilyName(id, &c, mgr);
                        ((BS*)&label.b)->append(c.b, c.e, &dummy);
                        list->SetText(0, row, a.b, a.e - a.b, 1, 0);
                        list->SetText(1, row, label.b, label.e - label.b, 1, 0);
                        if (sel)
                        {
                            uint tmp = id;
                            uint* last = sel->e;
                            if (FindU(sel->b, last, &tmp, &dummy) != last)
                            {
                                list->SetSel(0, row, 1);
                            }
                        }
                        ++row;
                        label.done();
                        a.done();
                        c.done();
                    }
                }
                mgr->Buildings(&ids);
                if (ids.b != ids.e)
                {
                    for (uint i = 0; i < (uint)(ids.e - ids.b); ++i)
                    {
                        uint id = ids.b[i];
                        Rz a;
                        a.init();
                        Rz c;
                        char* p = (char*)New90(7);
                        c.b = p;
                        c.c = p + 7;
                        char* pe = (char*)Memcpy9e(p, "Bldg: ", 6) + 6;
                        *pe = 0;
                        c.e = pe;
                        c.vt = &gStrVt;
                        c.x = 0;
                        {
                            Rz label;
                            label.init();
                            Sprintf90(&a, "0x%08x", id);
                            GetBuildingName(id, &label, mgr);
                            ((BS*)&c.b)->append(label.b, label.e, &dummy);
                            list->SetText(0, row, a.b, a.e - a.b, 1, 0);
                            list->SetText(1, row, c.b, c.e - c.b, 1, 0);
                            if (sel)
                            {
                                uint tmp = id;
                                uint* last = sel->e;
                                if (FindU(sel->b, last, &tmp, &dummy) != last)
                                {
                                    list->SetSel(0, row, 1);
                                }
                            }
                            ++row;
                            label.done();
                        }
                        c.done();
                        a.done();
                    }
                }
                list->Sort(0, 0, 1, 0);
                Editor* self = this;
                win->AddHandler(self ? (char*)self + 0x128 : 0);
                gWM->Show(win, 1);
                uint rc = self->dir->RunModal(win);
                gWM->Hide(win);
                self->dir->Notify(self);
                win->RemoveHandler((char*)self + 0x128);
                if (rc == 0x42b7c356)
                {
                    Sel arr[0x20];
                    int cnt = 0x20;
                    result = 1;
                    list->GetSel(arr, &cnt);
                    for (int k = 0; k < cnt; ++k)
                    {
                        Rz t;
                        t.init();
                        list->GetText(0, arr[k].b, &t);
                        uint val = RZAtoUint32HexA(t.b);
                        if (val)
                        {
                            uint* e = out->e;
                            if (e != out->c)
                            {
                                if (e)
                                {
                                    *e = val;
                                }
                                out->e++;
                            }
                            else
                            {
                                out->insert(e, &val, &dummy, 1, 1);
                            }
                        }
                        t.done();
                    }
                }
                list->Release();
                if (ids.b)
                {
                    Free90(ids.b);
                }
            }
        }
        win->Destroy();
        win->Release();
    }
    return result;
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5
// fixes-bug: best draft writes key.b = 0x96a006b0 after the function body (dead store) instead of before SC4CreateWindowFromScript, so the window key is uninitialised; also uses volatile
// improves: 004827D0

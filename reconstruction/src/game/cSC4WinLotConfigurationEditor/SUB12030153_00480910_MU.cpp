#include <vector>
#include <string>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef std::vector<unsigned long> ULVec_00480910;
extern void* const vt_a80810_00480910[];
extern "C" void* FUN_0090cf54_00480910(unsigned);
extern "C" void FUN_0090cf63_00480910(void*);
struct RZStrBuf_00480910 {
    char* b; char* e; char* c;
    __forceinline RZStrBuf_00480910() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_00480910(8); b = p; e = p; c = p + 8; *p = 0; }
    __forceinline ~RZStrBuf_00480910() { if (b) FUN_0090cf63_00480910(b); }
    __forceinline const char* data() const { return b; }
    __forceinline int size() const { return e - b; }
};
struct RZStr_00480910 {
    const void* vt; RZStrBuf_00480910 s; int rc;
    __forceinline RZStr_00480910() { vt = vt_a80810_00480910; rc = 0; }
    __forceinline ~RZStr_00480910() { vt = vt_a80810_00480910; }
};
struct Pair646_00480910 { int a, b; };
struct LV646_00480910;
struct Dlg646_00480910 {
    V1 V1 virtual void Release(); V1 V1 virtual void Close();
    V16 V4 V4 V4 V1 V1 virtual bool QueryWin(unsigned, unsigned, LV646_00480910**);
};
struct LV646_00480910 {
    V1 V1 virtual void Release();
    V16 V4 V4 V1 V1 V1 virtual void SetStyle(int, int, int);
    V4 V4 V1 virtual int GetSelCount();
    virtual void GetSel(Pair646_00480910*, int*);
    V1 V1 virtual void SetCheck(int, long, int);
    V1 virtual void Clear();
    V64 virtual void GetText(int, int, RZStr_00480910*);
    virtual void SetText(int, long, const char*, int, int, int);
};
struct G2646_00480910 {
    V4 V1 V1 virtual void Pop(Dlg646_00480910*);
    V1 V1 V1 virtual void Push(Dlg646_00480910*, int);
};
struct Mgr646_00480910 { V16 V4 V4 V1 V1 V1 virtual void GetIDs(ULVec_00480910*); };
struct Win646_00480910 {
    V16 V16 V4 V1 virtual void Focus(void*);
    V1 V1 V1 virtual unsigned DoModal(Dlg646_00480910*);
};
struct Cfg646_00480910 { char pad[0x9c]; ULVec_00480910 walls; };
extern void* g_parent646_00480910;
extern Mgr646_00480910* g_mgr646_00480910;
extern G2646_00480910* g_g2646_00480910;
Dlg646_00480910* __cdecl Create646_00480910(unsigned*, void*, unsigned);
void __cdecl Sprintf646_00480910(RZStr_00480910*, const char*, ...);
unsigned long __cdecl Atou646_00480910(const char*);
struct Ed646_00480910 {
    V64 V16 V4 V4 V4 virtual void Refresh_00480910();
    Win646_00480910* win;
    char pad0[0x12c - 8];
    bool dirty;
    char pad1[0x190 - 0x12d];
    Cfg646_00480910* cfg;
    void GetName_00480910(unsigned long, RZStr_00480910*, Mgr646_00480910*);
    void SetTitle_00480910();
    void Redraw_00480910();
    bool DoSet();
};
#pragma code_seg(".text$00480910")
bool Ed646_00480910::DoSet()
{
    bool result = false;
    unsigned key[3];
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = 0xe9263d4e;
    void* parent = g_parent646_00480910;
    Dlg646_00480910* dlg = Create646_00480910(key, parent, 0xa9264c0e);
    if (dlg)
    {
        LV646_00480910* lv;
        if (dlg->QueryWin(0xe9264e71, 0xdaa6b9be, &lv))
        {
            lv->SetStyle(2, 0x20, 0);
            lv->Clear();
            ULVec_00480910 v;
            Mgr646_00480910* mgr = g_mgr646_00480910;
            mgr->GetIDs(&v);
            if (v.begin() != v.end())
            {
                long row = 0;
                for (unsigned i = 0; i < v.size(); i++)
                {
                    RZStr_00480910 s1, s2;
                    Sprintf646_00480910(&s1, "0x%08x", v[i]);
                    GetName_00480910(v[i], &s2, mgr);
                    lv->SetText(0, row, s1.s.data(), s1.s.size(), 1, 0);
                    lv->SetText(1, row, s2.s.data(), s2.s.size(), 1, 0);
                    ULVec_00480910::iterator we = cfg->walls.end();
                    if (std::find(cfg->walls.begin(), we, v[i]) != we)
                        lv->SetCheck(0, row, 1);
                    row++;
                }
            }
            g_g2646_00480910->Push(dlg, 1);
            unsigned r = win->DoModal(dlg);
            g_g2646_00480910->Pop(dlg);
            win->Focus(this);
            if (r == 0x42b7c356)
            {
                result = true;
                ULVec_00480910 v2;
                if (lv->GetSelCount())
                {
                    int count = 0x20;
                    Pair646_00480910 items[32];
                    lv->GetSel(items, &count);
                    for (int k = 0; k < count; k++)
                    {
                        RZStr_00480910 s;
                        lv->GetText(0, items[k].b, &s);
                        unsigned long val = Atou646_00480910(s.s.data());
                        if (val)
                            v2.push_back(val);
                    }
                }
                cfg->walls = v2;
                dirty = true;
                SetTitle_00480910();
                Redraw_00480910();
                Refresh_00480910();
            }
            lv->Release();
        }
        dlg->Close();
        dlg->Release();
    }
    return result;
}
// submitted: wave13-c; model claude-opus-5-5

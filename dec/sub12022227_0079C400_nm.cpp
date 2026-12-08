// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4CheatCodeEntryDialog_00ab7020_VT {        // vtable 00ab7020, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetBackground(int);   // +0xc
    virtual int AddListBox(int);   // +0x10
    virtual int AddBMP(int, int);   // +0x14
    virtual int AddBtn(int, int);   // +0x18
    virtual int AddCombo(int, int);   // +0x1c
    virtual int AddLineInput(int);   // +0x20
    virtual int AddSlider(int, int, int, int, int);   // +0x24
    virtual int Scrollbar(int, int, int, int, int);   // +0x28
    virtual int AddSpinner(int, int, int, int);   // +0x2c
    virtual int AddText(int, int, int, int);   // +0x30
    virtual int AddTextEdit(int, int);   // +0x34
    virtual int AddCheck(int, int);   // +0x38
    virtual int AddOptionGroup(int, int);   // +0x3c
    virtual int AddLineGraph(int);   // +0x40
    virtual int AddBarGraph(int);   // +0x44
    virtual int AddScatterGraph(int);   // +0x48
    virtual int GetBorderWidths(int);   // +0x4c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x50
    virtual int SetCommandCallback(int, int);   // +0x54
};
// ---- end generated types ----
//@@block 0079C400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V1 V16 V16 V16

struct Str77 { char* b; char* e; char* c; unsigned size() const { return e - b; } };
struct HS77 { void* vt; Str77 s; int rc; };
struct HVec77 { HS77* b; HS77* e; HS77* c; unsigned size() const { return e - b; } bool empty() const { return b == e; } HS77& operator[](unsigned i) { return b[i]; } };
extern HVec77 g_Hist77;
struct Edit77 {
    V16 V16 V16
    virtual void S48(HS77*, int);
    virtual void S49(int, int, int);
    V16
    virtual void S66(int);
};
struct Dlg77 {
    char pad0[0x110];
    Edit77* mEdit;
    char pad1[8];
    int mIdx;
    bool OnKeyDown(unsigned key, unsigned mods);
    char DoPopupStringListMenu();
    void EndDialog(int);
    bool PlaySnd(int);
};

#pragma code_seg(".text$0079C400")
bool Dlg77::OnKeyDown(unsigned key, unsigned mods)
{
    if (key == 0x70)
    {
        DoPopupStringListMenu();
        return true;
    }
    if (key == 0x26 || key == 0x28)
    {
        if (!g_Hist77.empty())
        {
            if (key == 0x26)
            {
                if (mIdx > 0)
                {
                    --mIdx;
                    mEdit->S48(&g_Hist77[mIdx], 0);
                    mEdit->S66(g_Hist77[mIdx].s.size());
                    return true;
                }
            }
            else if ((unsigned)mIdx < g_Hist77.size())
            {
                ++mIdx;
                if ((unsigned)mIdx < g_Hist77.size())
                {
                    mEdit->S48(&g_Hist77[mIdx], 0);
                    mEdit->S66(g_Hist77[mIdx].s.size());
                    return true;
                }
                mEdit->S49(0, 0, 0);
                return true;
            }
            PlaySnd(1);
        }
        return true;
    }
    if (key == 0x1b || (key == 0x73 && (mods & 4)))
    {
        EndDialog(0);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// fixes-bug: down-arrow branch passed an uninitialised pointer to S48 (orig passes &hist[idx])
// improves: 0079C400

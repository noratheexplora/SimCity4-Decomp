struct MK_004D89D0 { unsigned v; bool Shift() const { return v & 1; } bool Ctrl() const { return (v >> 1) & 1; } bool Alt() const { return (v >> 2) & 1; } };
struct cIGZString;
class cRZString {
public:
    void* vtbl; char* b; char* e; char* c; unsigned refCount;
    cRZString();
    ~cRZString();
    cRZString* SetP(const cRZString* s);   // 0x424380
};
struct cISC4Occupant_004D89D0 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
};
struct cRZAutoRefCount_Occ_004D89D0 {
    cISC4Occupant_004D89D0* p;
    cRZAutoRefCount_Occ_004D89D0(cISC4Occupant_004D89D0* o) : p(o) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_Occ_004D89D0() { if (p) p->Release(); }
    operator cISC4Occupant_004D89D0*() const { return p; }
};
struct cISC4SignOccupant_004D89D0 {
    virtual void vfn_0x0_004D89D0(); virtual void vfn_0x4_004D89D0(); virtual void vfn_0x8_004D89D0();
    virtual cISC4Occupant_004D89D0* AsOccupant();          // +0xc
    virtual void GetText(cRZString* out);         // +0x10
};
struct cISC4OccupantManager_004D89D0 {
    virtual void v00_004D89D0(); virtual void v04_004D89D0(); virtual void v08_004D89D0(); virtual void v0c_004D89D0();
    virtual void v10_004D89D0(); virtual void v14_004D89D0(); virtual void v18_004D89D0(); virtual void v1c_004D89D0();
    virtual void v20_004D89D0(); virtual void v24_004D89D0(); virtual void v28_004D89D0(); virtual void v2c_004D89D0();
    virtual void v30_004D89D0(); virtual void v34_004D89D0(); virtual void v38_004D89D0(); virtual void v3c_004D89D0();
    virtual void v40_004D89D0(); virtual void v44_004D89D0(); virtual void v48_004D89D0(); virtual void v4c_004D89D0();
    virtual void v50_004D89D0(); virtual void v54_004D89D0(); virtual void v58_004D89D0(); virtual void v5c_004D89D0();
    virtual void v60_004D89D0(); virtual void v64_004D89D0(); virtual void v68_004D89D0(); virtual void v6c_004D89D0();
    virtual void v70_004D89D0();
    virtual void RemoveOccupant(cISC4Occupant_004D89D0* o);   // +0x74
};
extern cISC4OccupantManager_004D89D0* DAT_00b43d10_004D89D0;
struct cIGZWinTextEdit_004D89D0 {
    virtual void v00_004D89D0(); virtual void v04_004D89D0(); virtual void v08_004D89D0(); virtual void v0c_004D89D0();
    virtual void v10_004D89D0(); virtual void v14_004D89D0(); virtual void v18_004D89D0(); virtual void v1c_004D89D0();
    virtual void v20_004D89D0(); virtual void v24_004D89D0(); virtual void v28_004D89D0(); virtual void v2c_004D89D0();
    virtual void v30_004D89D0(); virtual void v34_004D89D0(); virtual void v38_004D89D0(); virtual void v3c_004D89D0();
    virtual void v40_004D89D0(); virtual void v44_004D89D0();
    virtual bool GetClipboardText(cRZString* out, int flags);   // +0x48
};
class cSC4ViewInputControlSignTool_004D89D0 {
public:
    virtual void vfn_0x0_004D89D0();
    char pad_0x4[0x28];
    int state;                   // +0x2c
    cISC4SignOccupant_004D89D0* sign;     // +0x30
    char pad_0x34[0x8];
    cRZString text;              // +0x3c
    cRZString editText;          // +0x50
    char pad_0x64[0x18];
    cIGZWinTextEdit_004D89D0* edit;       // +0x7c
    void SetSign_004D89D0(cISC4SignOccupant_004D89D0* s);   // 0x4d7fc0
    void AppendText_004D89D0(cRZString* s);        // 0x4d8670
    bool OnKeyDown(unsigned key, MK_004D89D0 mods);
};
#pragma code_seg(".text$004D89D0")
bool cSC4ViewInputControlSignTool_004D89D0::OnKeyDown(unsigned key, MK_004D89D0 mods)
{
    if (state != 3)
    {
        if (key != 0x2e || !sign)
        {
            return false;
        }
        cRZAutoRefCount_Occ_004D89D0 occ_004D89D0(sign->AsOccupant());
        SetSign_004D89D0(0);
        DAT_00b43d10_004D89D0->RemoveOccupant(occ_004D89D0);
        state = 0;
        return true;
    }
    else
    {
        if (key == 0x1b)
        {
            if (sign)
            {
                sign->GetText(&editText);
                text.SetP(&editText);
            }
            return false;
        }
        if (mods.Ctrl() && !mods.Shift() && !mods.Alt() && key == 0x56)
        {
            cRZString clip;
            if (edit && edit->GetClipboardText(&clip, 0))
            {
                AppendText_004D89D0(&clip);
            }
        }
        return true;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter

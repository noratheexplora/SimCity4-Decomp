//@@block 004C4370
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RC_4C4_004C4370 { V1 V1 virtual int Release(); };
struct Win_4C4_004C4370 {
    V16 V16
    virtual bool AddHandler(unsigned id, bool (*fn)(int, int, Win_4C4_004C4370*, void*), void* data);
    V16 V16 V16 V16 V16
    virtual bool GetProp(unsigned id, RC_4C4_004C4370** out);
    virtual bool SetProp(unsigned id, RC_4C4_004C4370* v);
    V1 V1
    virtual void Attach(void* data);
};
bool FUN_004c4370_004C4370(int a1, int a2, Win_4C4_004C4370* w, void* data);
inline void ClearProp_4C4_004C4370(Win_4C4_004C4370* w, unsigned id)
{
    RC_4C4_004C4370* p = 0;
    if (w->GetProp(id, &p)) {
        w->SetProp(id, 0);
        p->Release();
        p->Release();
    }
}
#pragma code_seg(".text$004C4370")
bool FUN_004c4370_004C4370(int a1, int a2, Win_4C4_004C4370* w, void* data)
{
    w->Attach(data);
    ClearProp_4C4_004C4370(w, 0xea563ab0);
    ClearProp_4C4_004C4370(w, 0x8adc29d4);
    ClearProp_4C4_004C4370(w, 0x6a8cc9d6);
    ClearProp_4C4_004C4370(w, 0x2aa6e8ad);
    ClearProp_4C4_004C4370(w, 0x0ab3f6db);
    w->AddHandler(0x22ba0121, FUN_004c4370_004C4370, data);
    return true;
}
#pragma code_seg()



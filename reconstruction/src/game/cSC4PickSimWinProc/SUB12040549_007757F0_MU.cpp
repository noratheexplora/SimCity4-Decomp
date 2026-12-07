#include <string>
//@@block 007757F0
struct __declspec(novtable) ZIS_7757F0_007757F0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZS_7757F0_007757F0 : public ZIS_7757F0_007757F0, public std::string {
public:
    RZS_7757F0_007757F0() : refCount(0) {}
    RZS_7757F0_007757F0 &operator=(const RZS_7757F0_007757F0 &s) { std::string::operator=(s); return *this; }
    virtual ~RZS_7757F0_007757F0() {}
    unsigned refCount;
};
class SLString_7757F0_007757F0 : public RZS_7757F0_007757F0 {
public:
    int key[3];
    SLString_7757F0_007757F0(unsigned long group, unsigned long inst, int load);
};
struct Ctl_7757F0_007757F0 {
    virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void Release(); virtual void a3_007757F0();
    virtual void SetBuffer(void *b);
    virtual void a5_007757F0(); virtual void a6_007757F0(); virtual void a7_007757F0(); virtual void a8(); virtual void a9_007757F0(); virtual void a10_007757F0();
    virtual void a11_007757F0(); virtual void a12_007757F0(); virtual void a13_007757F0(); virtual void a14_007757F0(); virtual void a15_007757F0(); virtual void a16_007757F0();
    virtual void a17_007757F0(); virtual void a18_007757F0(); virtual void a19_007757F0(); virtual void a20_007757F0(); virtual void a21_007757F0(); virtual void a22_007757F0();
    virtual void a23_007757F0(); virtual void a24_007757F0(); virtual void a25_007757F0(); virtual void a26_007757F0(); virtual void a27_007757F0();
    virtual void SetValue(int v, int f);
    virtual void a29_007757F0(); virtual void a30_007757F0(); virtual void a31_007757F0(); virtual void a32_007757F0(); virtual void a33_007757F0(); virtual void a34_007757F0();
    virtual void a35_007757F0(); virtual void a36_007757F0(); virtual void a37_007757F0(); virtual void a38_007757F0(); virtual void a39_007757F0(); virtual void a40_007757F0();
    virtual void a41_007757F0(); virtual void a42_007757F0(); virtual void a43_007757F0(); virtual void a44_007757F0(); virtual void a45_007757F0(); virtual void a46_007757F0();
    virtual void a47_007757F0();
    virtual void SetText(const char *s, int f);
};
struct CtlRef_7757F0_007757F0 {
    Ctl_7757F0_007757F0 *p;
    CtlRef_7757F0_007757F0() : p(0) {}
    ~CtlRef_7757F0_007757F0() { if (p) p->Release(); }
    void **AsPPVoid() { if (p) { Ctl_7757F0_007757F0 *q = p; p = 0; q->Release(); } return (void **)&p; }
    Ctl_7757F0_007757F0 *operator->() const { return p; }
};
struct SLBuffer_7757F0_007757F0 {
    void *vt;
    void *data;
    char pad[0x28 - 8];
    SLBuffer_7757F0_007757F0(int a, unsigned long type, unsigned long id, int b, int c);
    SLBuffer_7757F0_007757F0(RZS_7757F0_007757F0 *s, int a, int b);
    ~SLBuffer_7757F0_007757F0();
};
struct Caption_7757F0_007757F0 {
    virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void a2(); virtual void a3_007757F0(); virtual void a4_007757F0(); virtual void a5_007757F0();
    virtual void a6_007757F0(); virtual void a7_007757F0(); virtual void a8(); virtual void a9_007757F0(); virtual void a10_007757F0(); virtual void a11_007757F0();
    virtual void a12_007757F0(); virtual void a13_007757F0(); virtual void a14_007757F0(); virtual void a15_007757F0(); virtual void a16_007757F0(); virtual void a17_007757F0();
    virtual void a18_007757F0(); virtual void a19_007757F0(); virtual void a20_007757F0(); virtual void a21_007757F0(); virtual void a22_007757F0(); virtual void a23_007757F0();
    virtual void a24_007757F0(); virtual void a25_007757F0(); virtual void a26_007757F0(); virtual void a27_007757F0(); virtual void a28_007757F0(); virtual void a29_007757F0();
    virtual void a30_007757F0(); virtual void a31_007757F0(); virtual void a32_007757F0(); virtual void a33_007757F0(); virtual void a34_007757F0(); virtual void a35_007757F0();
    virtual void a36_007757F0(); virtual void a37_007757F0(); virtual void a38_007757F0(); virtual void a39_007757F0(); virtual void a40_007757F0(); virtual void a41_007757F0();
    virtual void a42_007757F0(); virtual void a43_007757F0(); virtual void a44_007757F0(); virtual void a45_007757F0(); virtual void a46_007757F0(); virtual void a47_007757F0();
    virtual void a48_007757F0(); virtual void a49_007757F0(); virtual void a50_007757F0(); virtual void a51_007757F0(); virtual void a52_007757F0(); virtual void a53_007757F0();
    virtual void a54_007757F0(); virtual void a55_007757F0(); virtual void a56_007757F0(); virtual void a57_007757F0(); virtual void a58_007757F0(); virtual void a59_007757F0();
    virtual void a60_007757F0(); virtual void a61_007757F0(); virtual void a62_007757F0(); virtual void a63_007757F0(); virtual void a64_007757F0(); virtual void a65_007757F0();
    virtual void a66_007757F0(); virtual void a67_007757F0(); virtual void a68_007757F0(); virtual void a69_007757F0(); virtual void a70_007757F0(); virtual void a71_007757F0();
    virtual void a72_007757F0(); virtual void a73_007757F0();
    virtual void SetCaption(const ZIS_7757F0_007757F0 &s);
};
struct Win_7757F0_007757F0 {
    virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void a2(); virtual void a3_007757F0(); virtual void a4_007757F0(); virtual void a5_007757F0();
    virtual void a6_007757F0(); virtual void a7_007757F0(); virtual void a8(); virtual void a9_007757F0(); virtual void a10_007757F0(); virtual void a11_007757F0();
    virtual void a12_007757F0(); virtual void a13_007757F0(); virtual void a14_007757F0(); virtual void a15_007757F0(); virtual void a16_007757F0(); virtual void a17_007757F0();
    virtual void a18_007757F0(); virtual void a19_007757F0(); virtual void a20_007757F0(); virtual void a21_007757F0(); virtual void a22_007757F0(); virtual void a23_007757F0();
    virtual void a24_007757F0(); virtual void a25_007757F0(); virtual void a26_007757F0(); virtual void a27_007757F0(); virtual void a28_007757F0(); virtual void a29_007757F0();
    virtual void a30_007757F0(); virtual void a31_007757F0(); virtual void a32_007757F0(); virtual void a33_007757F0(); virtual void a34_007757F0();
    virtual Caption_7757F0_007757F0 *GetChildWindow(unsigned long id);
    virtual void a36_007757F0();
    virtual bool GetChildAs(unsigned long id, unsigned long iid, void **pp);
};
struct WinHost_7757F0_007757F0 { virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void a2(); virtual void a3_007757F0(); virtual void a4_007757F0(); virtual void a5_007757F0(); virtual void a6_007757F0(); virtual void a7_007757F0(); virtual void a8(); virtual void a9_007757F0(); virtual void a10_007757F0(); virtual Win_7757F0_007757F0 *GetWindow(); };
struct Owner_7757F0_007757F0 { virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void a2(); virtual WinHost_7757F0_007757F0 *GetHost(); };
struct App_7757F0_007757F0 {
    virtual void a0_007757F0(); virtual void a1_007757F0(); virtual void a2(); virtual void a3_007757F0(); virtual void a4_007757F0(); virtual void a5_007757F0();
    virtual void a6_007757F0(); virtual void a7_007757F0(); virtual void a8(); virtual void a9_007757F0(); virtual void a10_007757F0(); virtual void a11_007757F0();
    virtual void a12_007757F0(); virtual void a13_007757F0(); virtual void a14_007757F0(); virtual void a15_007757F0(); virtual void a16_007757F0(); virtual void a17_007757F0();
    virtual void a18_007757F0(); virtual void a19_007757F0(); virtual void a20_007757F0(); virtual void a21_007757F0(); virtual void a22_007757F0(); virtual void a23_007757F0();
    virtual void a24_007757F0(); virtual void a25_007757F0(); virtual void a26_007757F0(); virtual void a27_007757F0(); virtual void a28_007757F0(); virtual void a29_007757F0();
    virtual void a30_007757F0(); virtual void a31_007757F0(); virtual void a32_007757F0(); virtual void a33_007757F0(); virtual void a34_007757F0(); virtual void a35_007757F0();
    virtual void a36_007757F0(); virtual void a37_007757F0(); virtual void a38_007757F0(); virtual void a39_007757F0(); virtual void a40_007757F0(); virtual void a41_007757F0();
    virtual void a42_007757F0(); virtual void a43_007757F0(); virtual void a44_007757F0(); virtual void a45_007757F0(); virtual void a46_007757F0(); virtual void a47_007757F0();
    virtual void a48_007757F0(); virtual void a49_007757F0(); virtual void a50_007757F0(); virtual void a51_007757F0(); virtual void a52_007757F0(); virtual void a53_007757F0();
    virtual void a54_007757F0(); virtual void a55_007757F0(); virtual void a56_007757F0(); virtual void a57_007757F0(); virtual void a58_007757F0(); virtual void a59_007757F0();
    virtual void a60_007757F0();
    virtual void GetDataPath(RZS_7757F0_007757F0 *out);
};
extern App_7757F0_007757F0 *g_app_7757F0_007757F0;
struct Sim_7757F0_007757F0 { unsigned long id; RZS_7757F0_007757F0 file; char desc[0x14]; bool female; unsigned char age; char pad[2]; };
struct PickSim_7757F0_007757F0 {
    char p0[0x10];
    Owner_7757F0_007757F0 *owner;
    int *order;
    int current;
    bool female;
    char p1d[3];
    unsigned long currentId;
    char p24[4];
    RZS_7757F0_007757F0 currentFile;
    int first;
    char p40[0x10];
    Sim_7757F0_007757F0 *sims;
    void PickHead(int n);
};
struct SLB30_7757F0_007757F0 {
    void *vt;
    void *data;
    char pad[0x30 - 8];
    SLB30_7757F0_007757F0(int a, unsigned long type, unsigned long id, int b, int c);
    SLB30_7757F0_007757F0(RZS_7757F0_007757F0 *s, int a, int b);
    ~SLB30_7757F0_007757F0();
};
#pragma code_seg(".text$007757F0")
void PickSim_7757F0_007757F0::PickHead(int n)
{
    int idx = first + n;
    CtlRef_7757F0_007757F0 image;
    Win_7757F0_007757F0 *w = owner->GetHost()->GetWindow();
    if (sims[order[idx]].id != 0) {
        SLB30_7757F0_007757F0 buf(0, 0x46a006b0, sims[order[idx]].id, 1, 0);
        if (w->GetChildAs(0x12340015, 0xc12cea13, image.AsPPVoid()))
            image->SetBuffer(buf.data);
    } else {
        RZS_7757F0_007757F0 path;
        g_app_7757F0_007757F0->GetDataPath(&path);
        RZS_7757F0_007757F0 *f = &sims[order[idx]].file;
        path.append(*static_cast<std::string *>(f));
        SLB30_7757F0_007757F0 buf(&path, 8, 0);
        if (w->GetChildAs(0x12340015, 0xc12cea13, image.AsPPVoid()))
            image->SetBuffer(buf.data);
    }
    currentId = sims[order[idx]].id;
    if (currentId == 0)
        currentFile = sims[order[idx]].file;
    CtlRef_7757F0_007757F0 desc;
    if (w->GetChildAs(0x8a243f1f, 0x231a1c57, desc.AsPPVoid()))
        desc->SetText(sims[order[idx]].desc, 0);
    Caption_7757F0_007757F0 *cap = w->GetChildWindow(0xea243f57);
    if (sims[order[idx]].female) {
        cap->SetCaption(SLString_7757F0_007757F0(0xea231e96, 0x8a57920a, 1));
        female = true;
    } else {
        cap->SetCaption(SLString_7757F0_007757F0(0xea231e96, 0x8a579224, 1));
        female = false;
    }
    CtlRef_7757F0_007757F0 age;
    if (w->GetChildAs(0xaa243f5e, 0x412ce496, age.AsPPVoid()))
        age->SetValue(sims[order[idx]].age, 0);
    current = idx;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5

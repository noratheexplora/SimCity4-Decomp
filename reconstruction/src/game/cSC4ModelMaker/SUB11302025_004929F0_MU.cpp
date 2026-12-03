#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct cIGZUnknown { V1 V1 virtual bool Release(); };
struct cIGZMessageTarget_004929F0;
struct cIGZMessageServer_004929F0 { V1 V1 V1 V1 V1 V1 virtual bool RemoveNotification(cIGZMessageTarget_004929F0 *, unsigned); };
struct cIGZMessageTarget_004929F0 { V1 };
struct Sub74_004929F0 : cIGZUnknown { void Shutdown(); };
struct SubBC_004929F0 : cIGZUnknown { void Shutdown(); };
struct PtrVec_004929F0 { int *b, *e; int *begin() { return b; } int *end() { return e; } int *Erase(int *f, int *l); void clear() { Erase(begin(), end()); } };
extern cIGZMessageServer_004929F0 *DAT_00b43ccc_004929F0;
cIGZMessageServer_004929F0 *FUN_00602600_004929F0();
void FUN_0048eea0_004929F0(void *, PtrVec_004929F0 *, int *);
struct C004929F0_004929F0 : cIGZMessageTarget_004929F0 {
    int m4;
    char m8; char m9; char pa[2]; int mc;
    cIGZUnknown *m10; cIGZUnknown *m14; int m18; cIGZUnknown *m1c;
    char p20[0x54 - 0x20];
    cIGZUnknown *m54, *m58, *m5c, *m60, *m64, *m68, *m6c, *m70;
    Sub74_004929F0 *m74;
    char p78[0xbc - 0x78];
    SubBC_004929F0 *mbc;
    char pc0[0xd0 - 0xc0];
    char md0[0x14];
    PtrVec_004929F0 me4;
    bool Shutdown();
};
#pragma code_seg(".text$004929F0")
bool C004929F0_004929F0::Shutdown()
{
    if (m8)
    {
        if (m74) { m74->Shutdown(); m74->Release(); m74 = 0; }
        if (mbc) { mbc->Shutdown(); mbc->Release(); mbc = 0; }
        if (m1c) { m1c->Release(); m1c = 0; }
        if (m70) { m70->Release(); m70 = 0; }
        if (m6c) { m6c->Release(); m6c = 0; }
        if (m68) { m68->Release(); m68 = 0; }
        if (m54) { m54->Release(); m54 = 0; }
        if (m14) { m18 = 0; m14->Release(); m14 = 0; }
        if (m10) { m10->Release(); m10 = 0; }
        int zero = 0;
        FUN_0048eea0_004929F0(md0, &me4, &zero);
        cIGZMessageServer_004929F0 *ms = DAT_00b43ccc_004929F0;
        if (m9)
        {
            m9 = 0;
            cIGZMessageServer_004929F0 *p = FUN_00602600_004929F0();
            if (p)
                p->RemoveNotification(this, 0xc0);
            if (ms)
            {
                ms->RemoveNotification(this, 0x99ef1140);
                ms->RemoveNotification(this, 0x99ef1141);
                ms->RemoveNotification(this, 0x99ef1145);
                ms->RemoveNotification(this, 0x99ef1146);
                ms->RemoveNotification(this, 0xe99b3d4d);
                ms->RemoveNotification(this, 0xe6e85114);
                ms->RemoveNotification(this, 0x4ab04cbe);
                ms->RemoveNotification(this, 0x4ab04cbf);
                ms->RemoveNotification(this, 0xa6b79601);
                ms->RemoveNotification(this, 0xa6b79602);
                ms->RemoveNotification(this, 0xa6b79611);
                ms->RemoveNotification(this, 0xa6b79620);
                ms->RemoveNotification(this, 0x99ef1142);
                ms->RemoveNotification(this, 0x99ef1143);
                ms->RemoveNotification(this, 0x99ef1144);
                ms->RemoveNotification(this, 0x06cdb65b);
                ms->RemoveNotification(this, 0x2977ae2f);
                ms->RemoveNotification(this, 0x09d8e0b6);
                ms->RemoveNotification(this, 0xe9c86ddb);
                ms->RemoveNotification(this, 0x49d968c4);
                ms->RemoveNotification(this, 0xc9da96ea);
                ms->RemoveNotification(this, 0xba44eb51);
                ms->RemoveNotification(this, 0xcad61e00);
                ms->RemoveNotification(this, 0xead61e16);
                ms->RemoveNotification(this, 0xc9f775bb);
            }
        }
        if (ms)
        {
            ms->RemoveNotification(this, 0x26d31ec1);
            ms->RemoveNotification(this, 0x26c63343);
            ms->RemoveNotification(this, 0x26c63345);
        }
        if (m58) { m58->Release(); m58 = 0; }
        if (m64) { m64->Release(); m64 = 0; }
        if (m60) { m60->Release(); m60 = 0; }
        if (m5c) { m5c->Release(); m5c = 0; }
        me4.clear();
        m8 = 0;
    }
    return true;
}
#pragma code_seg()
// submitted: wave4-c; model claude-opus-5-5

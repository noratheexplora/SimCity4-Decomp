// NM 007CDE60 Cam_007CDE60::SetView: 544 B orig, ours 546; fixed draft bug (prev.b/tgt.b stores were after return). Remaining: orig re-reads cur.a after storing it, and compares against zero via esi (same zero-register pattern as 007CD540).
//@@block 007CDE60
extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)
struct IMsg_007CDE60 {
    virtual void v0_007CDE60(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void SetType(int t);
    virtual void v6_007CDE60(); virtual void v7_007CDE60(); virtual void v8_007CDE60(); virtual void v9_007CDE60(); virtual void v10_007CDE60(); virtual void v11_007CDE60();
    virtual void SetA(void* p);
    virtual void v13_007CDE60(); virtual void v14_007CDE60(); virtual void v15_007CDE60(); virtual void v16_007CDE60();
    virtual void SetB(void* p);
};
struct Msg_007CDE60 { IMsg_007CDE60* FUN_009134d6(); };
struct IDisp_007CDE60 { virtual void v0_007CDE60(); virtual void v1_007CDE60(); virtual void v2_007CDE60(); virtual void Send(IMsg_007CDE60* m); };
struct DispPtr_007CDE60 { IDisp_007CDE60* p; DispPtr_007CDE60(IDisp_007CDE60* q) : p(q) {} DispPtr_007CDE60() {} void FUN_004495c0(); };
struct ISvc_007CDE60 { virtual void v0_007CDE60(); virtual void v1_007CDE60(); virtual void v2_007CDE60(); virtual void v3(); virtual void v4(); virtual void Get(int a, int b, DispPtr_007CDE60* o); };
ISvc_007CDE60* __cdecl FUN_008793ec_007CDE60();
Msg_007CDE60* __cdecl FUN_009133da_007CDE60(int n);
struct VU_007CDE60 { void FUN_007f83f0(void* c); };
extern VU_007CDE60* DAT_00b43dd8_007CDE60;
struct Pos_007CDE60 { int a, b; };
struct Cam_007CDE60 {
    char _0[0xc]; int ready; char _10[0xf4 - 0x10]; float minZ; float midZ; float maxZ;
    Pos_007CDE60 prev; Pos_007CDE60 cur; Pos_007CDE60 tgt;
    char SetView(int a, int b);
    void FUN_007cd6e0_007CDE60(float s);
    void FUN_007cc000_007CDE60(int a);
    void FUN_007cbe40_007CDE60();
    void FUN_007cc290_007CDE60();
    void FUN_007ccc60_007CDE60();
    void FUN_007cd000_007CDE60();
};
#pragma code_seg(".text$007CDE60")
char Cam_007CDE60::SetView(int a, int b)
{
    float scale = 1.0f;
    float x = (float)a;
    if (x >= minZ && x <= maxZ && x > midZ)
    {
        scale = (float)pow(2.0, x - midZ);
        a = (int)midZ;
    }
    float y = (float)a;
    if (y >= minZ && y <= midZ && b >= 0 && b <= 3)
    {
        FUN_007cd6e0_007CDE60(scale);
        if (a != cur.a || b != cur.b)
        {
            prev = cur;
            cur.a = a;
            cur.b = b;
            tgt = cur;
            Pos_007CDE60* ph = &prev;
            Pos_007CDE60* pt = &tgt;
            IMsg_007CDE60* m = 0;
            if (ready != 0)
            {
                FUN_007cc000_007CDE60(2);
                FUN_007cbe40_007CDE60();
                FUN_007cc290_007CDE60();
                if (DAT_00b43dd8_007CDE60 != 0)
                {
                    DAT_00b43dd8_007CDE60->FUN_007f83f0(this);
                    FUN_007ccc60_007CDE60();
                }
                DispPtr_007CDE60 disp;
                disp.p = 0;
                ISvc_007CDE60* svc = FUN_008793ec_007CDE60();
                if (svc != 0)
                {
                    svc->Get(0x4fa845b, 0x652294c7, &disp);
                }
                Msg_007CDE60* mem = FUN_009133da_007CDE60(0x2c);
                m = mem ? mem->FUN_009134d6() : 0;
                if (m != 0)
                {
                    m->AddRef();
                }
                m->SetType(0x4a9f2ffe);
                m->SetA(this);
                disp.p->Send(m);
                m->SetType(0xa6b79601);
                m->SetA(ph);
                m->SetB(pt);
                disp.p->Send(m);
                m->SetType(0xa6b79602);
                disp.p->Send(m);
                m->Release();
                disp.FUN_004495c0();
                FUN_007cd000_007CDE60();
                return 1;
            }
            else
            {
                return 0;
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5

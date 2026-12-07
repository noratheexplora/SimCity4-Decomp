#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_006F97F0 { V1 V1 virtual void Release(); V1 virtual void Shutdown(); };
struct Tgt_006F97F0 { char d[8]; };
struct Notif_006F97F0 { V1 V1 virtual void Release(); V1 V1 V1 virtual void Remove(Tgt_006F97F0 *, unsigned); };
struct Node_006F97F0 { Node_006F97F0 *next, *prev; };
struct GLst_006F97F0 { Node_006F97F0 *h; void Clear(); };
struct Glyph_006F97F0 { V16 V16 V16 virtual void Unregister(GLst_006F97F0 *); };
struct Reg_006F97F0 { V16 V4 virtual void Unregister(Tgt_006F97F0 *); };
struct Grid_006F97F0 { V16 V16 V1 V1 virtual Glyph_006F97F0 *GetGlyph(); V4 V4 V4 V1 V1 V1 virtual Reg_006F97F0 *GetReg(); };
extern Grid_006F97F0 *g_b43cec_006F97F0;
struct ResSim2_006F97F0 {
    void *vt;
    Tgt_006F97F0 m4;
    char mc;
    char pd[7];
    Notif_006F97F0 *m14;
    Obj_006F97F0 *m18, *m1c, *m20, *m24, *m28, *m2c, *m30;
    int p34;
    Obj_006F97F0 *m38, *m3c, *m40;
    int p44;
    Obj_006F97F0 *m48[3];
    Obj_006F97F0 *m54;
    std::vector<Obj_006F97F0 *> v58;
    std::vector<Obj_006F97F0 *> v64;
    Obj_006F97F0 *m70, *m74;
    int p78;
    Obj_006F97F0 *m7c[3];
    Obj_006F97F0 *m88[3];
    char p94[0xd0 - 0x94];
    Obj_006F97F0 *md0;
    char pd4[0x120 - 0xd4];
    Obj_006F97F0 *m120, *m124;
    char p128[0x180 - 0x128];
    Obj_006F97F0 *m180, *m184;
    char p188[0x19c - 0x188];
    GLst_006F97F0 l19c, l1a0, l1a4;
    std::vector<GLst_006F97F0> v1a8;
    std::vector<GLst_006F97F0> v1b4;
    GLst_006F97F0 l1c0;
    char p1c4[0x3c4 - 0x1c4];
    Obj_006F97F0 *m3c4;
    bool Shutdown();
};
#define REL_006F97F0(p) if (p) { p->Release(); p = 0; }
#define SREL_006F97F0(p) if (p) { p->Shutdown(); p->Release(); p = 0; }
#pragma code_seg(".text$006F97F0")
bool ResSim2_006F97F0::Shutdown()
{
    if (mc) {
        mc = 0;
        Reg_006F97F0 *r = g_b43cec_006F97F0->GetReg();
        if (r)
            r->Unregister(&m4);
        if (m14) {
            m14->Remove(&m4, 0x99ef1142);
            m14->Remove(&m4, 0x99ef1143);
            m14->Release();
            m14 = 0;
        }
        REL_006F97F0(md0);
        REL_006F97F0(m120);
        REL_006F97F0(m124);
        REL_006F97F0(m180);
        REL_006F97F0(m184);
        SREL_006F97F0(m40);
        SREL_006F97F0(m3c);
        SREL_006F97F0(m38);
        int i;
        if (m48[0])
            for (i = 0; i < 3; i++)
                { m48[i]->Shutdown(); m48[i]->Release(); m48[i] = 0; }
        SREL_006F97F0(m54);
        unsigned j;
        for (j = 0; j < v58.size(); j++)
            SREL_006F97F0(v58[j]);
        for (j = 0; j < v64.size(); j++)
            SREL_006F97F0(v64[j]);
        SREL_006F97F0(m70);
        SREL_006F97F0(m74);
        if (m7c[0])
            for (i = 0; i < 3; i++)
                { m7c[i]->Shutdown(); m7c[i]->Release(); m7c[i] = 0; }
        if (m88[0])
            for (i = 0; i < 3; i++)
                { m88[i]->Shutdown(); m88[i]->Release(); m88[i] = 0; }
        REL_006F97F0(m24);
        REL_006F97F0(m3c4);
        REL_006F97F0(m18);
        REL_006F97F0(m20);
        REL_006F97F0(m1c);
        REL_006F97F0(m28);
        REL_006F97F0(m2c);
        REL_006F97F0(m30);
        Glyph_006F97F0 *g = g_b43cec_006F97F0->GetGlyph();
        for (j = 0; j < v1a8.size(); j++) {
            g->Unregister(&v1a8[j]);
            v1a8[j].Clear();
        }
        g->Unregister(&l19c);
        l19c.Clear();
        for (j = 0; j < v1b4.size(); j++) {
            g->Unregister(&v1b4[j]);
            v1b4[j].Clear();
        }
        g->Unregister(&l1a0);
        l1a0.Clear();
        g->Unregister(&l1a4);
        l1a4.Clear();
        g->Unregister(&l1c0);
        l1c0.Clear();
    }
    return true;
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5

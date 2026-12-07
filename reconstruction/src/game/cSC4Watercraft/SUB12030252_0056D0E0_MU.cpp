struct cIGZUnknown { virtual int QueryInterface(unsigned, void **); virtual int AddRef(); virtual int Release(); };
struct cIEffect_0056D0E0 : cIGZUnknown { virtual void e3_0056D0E0(); virtual void Stop(int); };
struct cISound_0056D0E0 : cIGZUnknown { virtual void s3_0056D0E0(); virtual void s4_0056D0E0(); virtual void s5_0056D0E0(); virtual void s6_0056D0E0(); virtual void s7_0056D0E0();
    virtual void s8_0056D0E0(); virtual void s9_0056D0E0(); virtual void s10_0056D0E0(); virtual void s11_0056D0E0(); virtual void s12_0056D0E0(); virtual void s13_0056D0E0(); virtual void s14_0056D0E0(); virtual void s15_0056D0E0();
    virtual void s16_0056D0E0(); virtual void s17_0056D0E0(); virtual void s18_0056D0E0(); virtual void s19_0056D0E0(); virtual void s20_0056D0E0(); virtual void s21_0056D0E0(); virtual void s22_0056D0E0(); virtual void s23_0056D0E0();
    virtual void s24_0056D0E0(); virtual void s25_0056D0E0(); virtual void s26_0056D0E0(); virtual void s27_0056D0E0(); virtual void s28_0056D0E0(); virtual void s29_0056D0E0(); virtual void s30_0056D0E0(); virtual void s31_0056D0E0();
    virtual void s32_0056D0E0(); virtual void s33_0056D0E0(); virtual void s34_0056D0E0(); virtual void s35_0056D0E0(); virtual void s36_0056D0E0(); virtual void s37_0056D0E0(); virtual void s38_0056D0E0(); virtual void s39_0056D0E0(); virtual void s40_0056D0E0(); virtual void s41_0056D0E0(); virtual void s42_0056D0E0(); virtual void s43_0056D0E0(); virtual void s44_0056D0E0(); virtual void s45_0056D0E0(); virtual void s46_0056D0E0(); virtual void s47_0056D0E0(); virtual void s48_0056D0E0(); virtual void s49_0056D0E0(); virtual void s50_0056D0E0(); virtual void s51_0056D0E0();
    virtual void Play(int id, int a, float vol, int b, int c, int d, int e); };
struct cIAutomataTable_0056D0E0;
struct cIView_0056D0E0 { virtual void v0_0056D0E0(); virtual void v1_0056D0E0(); virtual void v2_0056D0E0(); virtual void v3(); virtual void v4(); virtual void v5_0056D0E0();
    virtual void Remove(void *key, unsigned id); };
struct cIUnknownSub_0056D0E0 { virtual void a0_0056D0E0(); virtual void a1_0056D0E0(); virtual void a2(); virtual void a3_0056D0E0(); virtual void a4_0056D0E0(); virtual bool IsActive(); };
struct cWatercraft_0056D0E0;
struct cIAutomataTable_0056D0E0 { void Remove_0056D060(cIGZUnknown *k, cWatercraft_0056D0E0 *v); void Remove_0056CFE0(cIGZUnknown *k, cWatercraft_0056D0E0 *v); };
struct cIWorld_0056D0E0 { virtual void w0_0056D0E0(); virtual void w1_0056D0E0(); virtual void w2_0056D0E0(); virtual void w3_0056D0E0(); virtual void w4_0056D0E0(); virtual void w5_0056D0E0(); virtual void w6_0056D0E0(); virtual void w7_0056D0E0();
    virtual void w8_0056D0E0(); virtual void w9_0056D0E0(); virtual void w10_0056D0E0(); virtual void w11_0056D0E0(); virtual void w12_0056D0E0(); virtual void w13_0056D0E0(); virtual void w14_0056D0E0(); virtual void w15_0056D0E0();
    virtual void w16_0056D0E0(); virtual void w17_0056D0E0(); virtual void w18_0056D0E0(); virtual void w19_0056D0E0(); virtual void w20_0056D0E0(); virtual void w21_0056D0E0(); virtual void w22_0056D0E0(); virtual void w23_0056D0E0();
    virtual void w24_0056D0E0(); virtual void w25_0056D0E0(); virtual void w26_0056D0E0(); virtual void w27_0056D0E0(); virtual void w28_0056D0E0(); virtual void w29_0056D0E0(); virtual void w30_0056D0E0(); virtual void w31_0056D0E0();
    virtual void w32_0056D0E0(); virtual void w33_0056D0E0(); virtual void w34_0056D0E0(); virtual void w35_0056D0E0(); virtual void w36_0056D0E0(); virtual void w37_0056D0E0(); virtual void w38_0056D0E0(); virtual void w39_0056D0E0(); virtual void w40_0056D0E0(); virtual void w41_0056D0E0(); virtual void w42_0056D0E0(); virtual void w43_0056D0E0(); virtual void w44_0056D0E0(); virtual void w45_0056D0E0();
    virtual cIAutomataTable_0056D0E0 *GetAutomataTable(); };
extern cIWorld_0056D0E0 *g_B43CEC_0056D0E0;
extern cIView_0056D0E0 *g_B43CCC_0056D0E0;

template <class T> __forceinline void ReleaseRef_0056D0E0(T *&r)
{
    if (r) { T *t = r; r = 0; t->Release(); }
}

struct cPathSlot_0056D0E0
{
    cIGZUnknown *obj;
    char pad[0x2d];
    bool active;
    char pad2[2];
    void Reset() { active = false; ReleaseRef_0056D0E0(obj); }
};

struct cWatercraftBase_0056D0E0 { void Shutdown_0050BA50(); };
struct cWatercraft_0056D0E0 : cWatercraftBase_0056D0E0
{
    char pad0[4];
    cIUnknownSub_0056D0E0 sub;
    char pad8[0x38 - 8];
    char key38[0x1e4 - 0x38];
    cPathSlot_0056D0E0 slot[3];
    cISound_0056D0E0 *sound;
    cIGZUnknown *u284;
    char pad288[0x318 - 0x288];
    cIGZUnknown *u318;
    char pad31c[0xdb0 - 0x31c];
    cIEffect_0056D0E0 *fx[6];
    void Shutdown();
};

#pragma code_seg(".text$0056D0E0")
void cWatercraft_0056D0E0::Shutdown()
{
    if (sub.IsActive()) {
        if (sound) {
            sound->Play(0x49, 0, -1.0f, 0, 0, 0, 0);
            ReleaseRef_0056D0E0(sound);
        }
        ReleaseRef_0056D0E0(u284);
        cIAutomataTable_0056D0E0 *table = g_B43CEC_0056D0E0->GetAutomataTable();
        if (table) {
            if (slot[0].active) {
                table->Remove_0056D060(slot[0].obj, this);
                table->Remove_0056CFE0(slot[0].obj, this);
            }
            if (slot[1].active) {
                table->Remove_0056D060(slot[1].obj, this);
                table->Remove_0056CFE0(slot[1].obj, this);
            }
        }
        if (g_B43CCC_0056D0E0)
            g_B43CCC_0056D0E0->Remove(key38, 0xac400a31);
        slot[0].active = false;
        ReleaseRef_0056D0E0(slot[0].obj);
        slot[1].active = false;
        ReleaseRef_0056D0E0(slot[1].obj);
        slot[2].active = false;
        ReleaseRef_0056D0E0(slot[2].obj);
        ReleaseRef_0056D0E0(u318);
        if (fx[0]) {
            fx[0]->Stop(1);
            ReleaseRef_0056D0E0(fx[0]);
        }
        if (fx[1]) {
            fx[1]->Stop(1);
            ReleaseRef_0056D0E0(fx[1]);
        }
        if (fx[2]) {
            fx[2]->Stop(1);
            ReleaseRef_0056D0E0(fx[2]);
        }
        if (fx[3]) {
            fx[3]->Stop(1);
            ReleaseRef_0056D0E0(fx[3]);
        }
        if (fx[4]) {
            fx[4]->Stop(1);
            ReleaseRef_0056D0E0(fx[4]);
        }
        if (fx[5]) {
            fx[5]->Stop(1);
            ReleaseRef_0056D0E0(fx[5]);
        }
    }
    cWatercraftBase_0056D0E0::Shutdown_0050BA50();
}
#pragma code_seg()

// submitted: wave15-a; model claude-opus-5-5

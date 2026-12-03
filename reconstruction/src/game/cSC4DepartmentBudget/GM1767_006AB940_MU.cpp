//@@block 006AB940
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G998_H_006AB940 { virtual bool QI(unsigned, void**); };
struct G998_Unk_006AB940 { V1 V1 virtual void Release(); };
struct G998_Key2_006AB940 { G998_H_006AB940* h; unsigned id; G998_Key2_006AB940(G998_H_006AB940* a, unsigned b) : h(a), id(b) {} };
struct G998_Set_006AB940 {
    void* head; unsigned size;
    void* find(const G998_Key2_006AB940& k);
    __forceinline unsigned count(const G998_Key2_006AB940& k) { return find(k) != head; }
};
struct G998_Info_006AB940 { int a0, a4, a8, ac; unsigned lo; int hi; int a18; float cur; __forceinline G998_Info_006AB940() { cur = 0; } };
struct G998_Bud_006AB940 {
    V16 V16 V16 V1 V1 V1 virtual bool GetInfo(G998_H_006AB940*, unsigned, G998_Info_006AB940*);
    V1 V1 virtual void Set(G998_H_006AB940*, int, float*);
};
struct G998_Msg_006AB940 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned);
    V16 V4 V4 V1 V1 V1 virtual void SetP(void*);
    char pad[0x28];
    G998_Msg_006AB940();
    static void* operator new(unsigned int);
};
struct G998_MS_006AB940 { V4 virtual bool Post(G998_Msg_006AB940*, int); };
extern G998_Bud_006AB940* g998_b43d64_006AB940;
extern G998_MS_006AB940* g998_b43ccc_006AB940;
extern float g998_b49030_006AB940;
int __cdecl G998_R_006AB940(float);
struct G998_DB_006AB940 {
    V4 V4 V1 V1 virtual float* GetP_006AB940(); V1 V1 V1 virtual __int64 GetTot_006AB940();
    char p0[0x30]; float m34; float m38; char p1[0x58 - 0x3c]; G998_Set_006AB940 m58;
    void Recalc_006AB940(int);
    void SetFundingPercentage_006AB940(float*, int, int);
    void SetFunding(G998_H_006AB940* h, float* pct, unsigned id);
};
#pragma code_seg(".text$006AB940")
void G998_DB_006AB940::SetFunding(G998_H_006AB940* h, float* pct, unsigned id)
{
    if (*pct < g998_b49030_006AB940 || *pct > m38)
    {
        return;
    }
    if (m58.count(G998_Key2_006AB940(h, id)) > 0)
    {
        G998_Info_006AB940 info;
        if (g998_b43d64_006AB940->GetInfo(h, id, &info))
        {
            float old = info.cur;
            __int64 amt = *(__int64*)&info.lo;
            __int64 diff = (__int64)G998_R_006AB940((float)amt * *pct * 100.0f) - (__int64)G998_R_006AB940((float)amt * old * 100.0f);
            {
                float np = m34;
                if (diff != 0)
                {
                    G998_Unk_006AB940* obj;
                    __int64 tot = GetTot_006AB940();
                    if (tot != 0)
                    {
                        float* pp = GetP_006AB940();
                        float ft = (float)tot;
                        __int64 nt = (__int64)G998_R_006AB940(ft * *pp * 100.0f) + diff;
                        np = (float)nt / ft * 0.01f;
                    }
                    else
                    {
                        np = *pct;
                    }
                    {
                        if (h->QI(0x26bb767e, (void**)&obj))
                        {
                            G998_Msg_006AB940* m = new G998_Msg_006AB940;
                            m->AddRef();
                            m->SetType(0x6a5fd3fd);
                            m->SetP(obj);
                            g998_b43ccc_006AB940->Post(m, 0);
                            m->Release();
                            obj->Release();
                        }
                    }
                }
                g998_b43d64_006AB940->Set(h, info.a18, pct);
                Recalc_006AB940(info.a4);
                if (np != m34)
                {
                    SetFundingPercentage_006AB940(&np, 0, 0);
                }
            }
        }
    }
}
#pragma code_seg()



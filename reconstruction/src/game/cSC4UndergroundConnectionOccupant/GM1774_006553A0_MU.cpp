//@@block 006553A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DTextureBinding_006553A0 { void Release(); };
struct IRefObj_006553A0 { V1 V1 virtual void Release(); };
struct IMsgServ_006553A0 { V4 V1 V1 virtual void Unsubscribe(void* who, unsigned long id); };
extern IMsgServ_006553A0* g_pMsgServ_b43ccc_006553A0;
char* __cdecl VecErase_6240d0_006553A0(char* a, char* b, char* c, char* al, int z);
struct VecU_006553A0 { char* first; char* last; char* end; void clear() { char *f = first; char t; last = VecErase_6240d0_006553A0(last, last, f, &t, 0); } };
struct cSC4Occupant__006553A0 { bool Shutdown(); };
struct cSC4UndergroundConnectionOccupant_006553A0 {
    V4 V1 virtual bool IsInWorld_006553A0();
    char p04[0x30];
    char m34[0x30];
    cS3DTextureBinding_006553A0* m64;
    int m68;
    VecU_006553A0 v6c[4];
    cS3DTextureBinding_006553A0* m9c;
    VecU_006553A0 va0;
    VecU_006553A0 vac;
    cS3DTextureBinding_006553A0* mb8;
    VecU_006553A0 vbc;
    IRefObj_006553A0* mc8;
    IRefObj_006553A0* mcc;
    char pd0[0x88];
    IRefObj_006553A0* m158;
    IRefObj_006553A0* m15c;
    bool Shutdown();
};

#pragma code_seg(".text$006553A0")
bool cSC4UndergroundConnectionOccupant_006553A0::Shutdown()
{
    {
        {
            if (m9c)
            {
                m9c->Release();
                m9c = 0;
            }
            if (m64)
            {
                m64->Release();
                m64 = 0;
            }
            if (mb8)
            {
                mb8->Release();
                mb8 = 0;
            }
            for (int i = 0; i < 4; i++)
                v6c[i].clear();
        }
    }
    va0.clear();
    vac.clear();
    vbc.clear();
    IRefObj_006553A0 *& pm_m158 = m158;
    if (pm_m158)
    {
        {
            pm_m158->Release();
            m158 = 0;
        }
    }
    if (m15c)
    {
        m15c->Release();
        m15c = 0;
    }
    if (mc8)
    {
        mc8->Release();
        mc8 = 0;
    }
    if (mcc)
    {
        mcc->Release();
        mcc = 0;
    }
    if (IsInWorld_006553A0())
    {
        IMsgServ_006553A0* s = g_pMsgServ_b43ccc_006553A0;
        s->Unsubscribe(m34, 0x8b87a974);
        s->Unsubscribe(m34, 0x8b87a975);
        s->Unsubscribe(m34, 0x8b8b2cee);
        s->Unsubscribe(m34, 0xa6b79602);
    }
    return ((cSC4Occupant__006553A0*)this)->Shutdown();
}
#pragma code_seg()

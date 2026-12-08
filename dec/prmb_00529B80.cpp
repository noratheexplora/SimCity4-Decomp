//@@block 00529B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct CovItem { V1 V1 virtual void Release(); virtual void Commit(int); virtual void Prepare(int); V4 V1 V1 V1 virtual void SetData(int id, float* rect, int n); };
struct CovNode { CovNode* next; short x, z; CovItem* val; };
struct CovKey { short x, z; };
struct CovSituation { V16 V16 V4 virtual int Kind(); V4 V1 V1 V1 virtual unsigned Target(); virtual void Done(void*); V4 V1 V1 virtual float Radius(); };
struct CovView { void FlashIndicator(void* who, int on, float period); };
struct CovTerrain { V64 V16 V4 V4 V4 V1 V1 V1 virtual void PosToCell(float x, float z, int* cx, int* cz); };
struct CovFactory { V4 V1 V1 V1 virtual char Create(unsigned kind, CovItem** out); };
struct CovTable { int hash; CovNode** b; CovNode** e; void Erase(CovKey* key); };
struct CovMgr {
    char pad0[0x9f4]; CovSituation* m_9f4;
    char pad1[0xa2c - 0x9f8]; CovView* m_a2c; void* m_a30;
    char pad2[0xa48 - 0xa34]; long m_a48;
    char pad3[0xaa8 - 0xa4c]; CovTable m_aa8;
    char pad4[0xabc - 0xab4]; int m_abc; unsigned m_ac0; int m_ac4;
    CovNode** m_ac8; CovNode** m_acc;
    float GetDistanceToTarget(int);
    float GetFlashPeriod(float);
    char GetActivePosition(float*);
    int UpdateCoverageTarget();
    void HandleStatusChanged(int);
    int CheckCellCoverageSuccess(int);
};
extern float DAT_00b227e0;
extern CovTerrain* DAT_00b43cec;
extern CovFactory* DAT_00b43d1c;
extern unsigned DAT_00b09aec;
extern unsigned DAT_00b09ae4;
#pragma code_seg(".text$00529B80")
int CovMgr::CheckCellCoverageSuccess(int)
{
    volatile int status = m_a48;
    if ((m_a2c) && (m_a30))
    {
        float period = GetFlashPeriod(GetDistanceToTarget(0));
        m_a2c->FlashIndicator(m_a30, 1, period);
    }
    CovTerrain* terrain = DAT_00b43cec;
    float pos[3];
    pos[1] = DAT_00b227e0;
    pos[0] = DAT_00b227e0;
    pos[2] = DAT_00b227e0;
    float r = m_9f4->Radius();
    if (GetActivePosition(pos))
    {
        int minX, minZ, maxX, maxZ;
        terrain->PosToCell(pos[0] - r, pos[2] - r, &minX, &minZ);
        terrain->PosToCell(pos[0] + r, pos[2] + r, &maxX, &maxZ);
        for (int z = minZ; z <= maxZ; z++)
        {
            int x = minX;
            if (x <= maxX)
            {
                CovKey key;
                key.z = (short)z;
                do
                {
                    unsigned ux = (unsigned short)x;
                    key.x = (short)x;
                    unsigned hash = ux | ((unsigned)(unsigned short)z << 16);
                    unsigned found = 0;
                    CovNode** c_58 = *(CovNode** volatile*)&m_aa8.e;
                    CovNode* n = m_aa8.b[hash % (unsigned)(c_58 - m_aa8.b)];
                    for (; n; n = n->next)
                    {
                        if (n->x == (short)x && n->z == (short)z)
                        {
                            found++;
                        }
                    }
                    if (found)
                    {
                        CovNode** c_24 = *(CovNode** volatile*)&m_ac8;
                        CovNode** c_98 = *(CovNode** volatile*)&m_ac8;
                        CovNode* m = c_24[hash % (unsigned)(m_acc - c_24)];
                        for (; m; m = m->next)
                        {
                            if (m->x == (short)x && m->z == (short)z)
                            {
                                break;
                            }
                        }
                        if (m)
                        {
                            CovItem** slot = &m->val;
                            (*slot)->Prepare(1);
                            if (*slot)
                            {
                                CovItem* t = *slot;
                                *slot = 0;
                                t->Release();
                            }
                            CovFactory* factory = DAT_00b43d1c;
                            unsigned kind;
                            if (m_9f4->Kind() != 6)
                            {
                                kind = DAT_00b09ae4;
                            }
                            else
                            {
                                kind = DAT_00b09aec;
                            }
                            if (factory)
                            {
                                if (*slot)
                                {
                                    CovItem* t = *slot;
                                    CovItem** c_35 = *(CovItem** volatile*)&slot;
                                    *slot = 0;
                                    t->Release();
                                }
                                if (!(!(factory->Create(kind, slot))))
                                {
                                    unsigned uz = (unsigned short)z;
                                    float rect[4];
                                    int a0 = ux, a1 = uz, a2 = ux + 1, a3 = uz + 1;
                                    rect[0] = (float)a0;
                                    rect[1] = (float)a1;
                                    rect[2] = (float)a2;
                                    rect[3] = (float)a3;
                                    (*slot)->SetData(0xc, rect, 4);
                                    (*slot)->Commit(0);
                                }
                            }
                        }
                        m_aa8.Erase(&key);
                        m_abc++;
                    }
                }
                while (++x <= maxX);
            }
        }
        unsigned target = m_9f4->Target();
        if (!target)
        {
            target = m_ac0;
        }
        int out[4];
        m_9f4->Done(out);
        if (m_abc >= target)
        {
            status = 1;
        }
        else
        {
            UpdateCoverageTarget();
        }
    }
    int result = status;
    HandleStatusChanged(result);
    return result;
}
#pragma code_seg()

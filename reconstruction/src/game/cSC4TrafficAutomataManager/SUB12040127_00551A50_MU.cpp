//@@block 00551A50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cNetOcc_00551A50 { V16 V16 V16 V4 V1 virtual char IsBlocked(int cnt, unsigned char i, unsigned char j); };
struct cTrafficSim_00551A50 { V16 V4 V1 virtual float *GetVolume(cNetOcc_00551A50 *o, int c, int cnt, unsigned char i, unsigned char j); V1 V1 virtual unsigned short *GetRaw(cNetOcc_00551A50 *o, int c, int cnt, unsigned char i, unsigned char j); };
struct cEffectMgr_00551A50 { unsigned GetPopulateFlags(int a, int b); };
struct cCfg_00551A50 { char pad[0xc]; float rate; };
struct cSC4TrafficAutomataManager_00551A50 {
    V64 V4 V4 virtual void GetDensities_00551A50(cNetOcc_00551A50 *o, int b, int c, int f, float *out);   // 72
    virtual int GetCount(int c);                                                           // 73
    V4 V1 virtual void Spawn_00551A50(cNetOcc_00551A50 *o, int b, int c, float rate, unsigned char i, unsigned char j, double n, float d); // 79
    V1 V1 virtual char IsLocked(int b, int d, int e, unsigned char i);                               // 82
    V1 V1 V1 virtual float GetMax_00551A50(int c);                                                  // 86
    void PopulateNetworkOccupant(cNetOcc_00551A50 *o, int b, int c, int d, int e, int f, double scale);
};
#define F_00551A50(p,o,T) (*(T*)((char*)(p)+(o)))
#pragma code_seg(".text$00551A50")
void cSC4TrafficAutomataManager_00551A50::PopulateNetworkOccupant(cNetOcc_00551A50 *o, int b, int c, int d, int e, int f, double scale)
{
    if (F_00551A50(this, 0xab8, cEffectMgr_00551A50).GetPopulateFlags(d, e) & 1)
    {
        return;
    }
    {
        float maxv = GetMax_00551A50(c);
        int cnt = GetCount(c);
        float w = F_00551A50(this, 0xa98, cCfg_00551A50 *)->rate * 0.001f;
        float dens[4][4];
        GetDensities_00551A50(o, b, c, f, &dens[0][0]);
        {
            {
                unsigned char i = 0;
                do
                {
                    char locked = IsLocked(b, d, e, i);
                    unsigned char j = 0;
                    do
                    {
                        cTrafficSim_00551A50 *ts = F_00551A50(this, 0xa7c, cTrafficSim_00551A50 *);
                        float *vol = ts->GetVolume(o, c, cnt, i, j);
                        unsigned short *raw = F_00551A50(this, 0xa7c, cTrafficSim_00551A50 *)->GetRaw(o, c, cnt, i, j);
                        *vol = ((float)*raw * w + *vol) / (w + 1.0f);
                        if (dens[i][j] > 0.0f)
                        {
                            if (!o->IsBlocked(cnt, i, j) || locked)
                            {
                                double n = dens[i][j] * scale;
                                if (n > maxv)
                                {
                                    n = maxv;
                                }
                                Spawn_00551A50(o, b, c, F_00551A50(this, 0xa98, cCfg_00551A50 *)->rate, i, j, n, dens[i][j]);
                            }
                        }
                        j++;
                    }
                    while (j < 4);
                    i++;
                }
                while (i < 4);
            }
        }
    }
}
#pragma code_seg()
// submitted: wave23-c; model claude-opus-5-5

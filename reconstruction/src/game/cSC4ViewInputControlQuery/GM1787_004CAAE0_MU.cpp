//@@block 004CAAE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3_004CAAE0 { float x, y, z; };
struct Unk_004CAAE0 { virtual char QI(unsigned iid, void *out); virtual int AddRef(); virtual int Release(); };
struct OccQ_004CAAE0 : Unk_004CAAE0 { V16 V1 V1 V1 virtual char f58(int); V4 V4 V4 V1 V1 V1 virtual unsigned f98(int); };
struct Ob2c_004CAAE0 : Unk_004CAAE0 { V4 V1 virtual void GetPos(Vec3_004CAAE0 *); };
struct World { V64 V16 V4 virtual void f150(); V4 V4 V1 V1 virtual char f17c(float, float, int *, int *); };
extern World *DAT_00b43cec_004CAAE0;
struct QCtl_004CAAE0 {
    char p00[0x2c]; Ob2c_004CAAE0 *m2c; int rect[4]; char p40[0x98 - 0x40]; int m98;
    void ShowAll_004CAAE0(int *r);
    bool GetNetworkOccupantPaths();
};
#pragma code_seg(".text$004CAAE0")
bool QCtl_004CAAE0::GetNetworkOccupantPaths()
{
    DAT_00b43cec_004CAAE0->f150();
    OccQ_004CAAE0 *occ = 0;
    if (m2c->QI(0xa821ef94, &occ))
    {
        Vec3_004CAAE0 pos;
        m2c->GetPos(&pos);
        int x, z;
        DAT_00b43cec_004CAAE0->f17c(pos.x, pos.z, &x, &z);
        int *r = rect;
        r[0] = x;
        r[1] = z;
        r[2] = x;
        r[3] = z;
        int i, j;
        {
            unsigned f;
            for (i = 0; i < 13; i++)
            {
                if (occ->f58(i))
                {
                    f = occ->f98(i);
                    for (j = 0; j < 4; j++)
                    {
                        if (f & 4)
                        {
                            goto found;
                        }
                        f >>= 8;
                    }
                }
            }
        }
        goto done;
        found:
        switch (j)
        {
            case 0:
            r[0] = x - 1;
            r[1] = z;
            r[2] = x;
            r[3] = z;
            break;
            case 1:
            r[0] = x;
            r[1] = z - 1;
            r[2] = x;
            r[3] = z;
            break;
            case 2:
            r[0] = x;
            r[1] = z;
            r[2] = x + 1;
            r[3] = z;
            break;
            case 3:
            r[0] = x;
            r[1] = z;
            r[2] = x;
            r[3] = z + 1;
            break;
        }
        done:
        m98 = occ->f58(7) ? 2 : 1;
        ShowAll_004CAAE0(r);
    }
    if (occ)
    {
        occ->Release();
    }
    return true;
}
#pragma code_seg()

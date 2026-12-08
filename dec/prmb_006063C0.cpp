//@@block 006063C0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct M13Info { char m0; char p1[7]; int m8; int mC, m10, m14; char m18; char p19[3]; int m1c; };
struct M13X { V16 V1 V1 virtual void Refresh(int a, int b); };
struct M13Occ { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 virtual M13X* GetX(); };
extern int g_b43e64;
struct M13Crew {
    bool GetNext(M13Occ* start, int* key, M13Occ** out, char* flag);
    void Destroy(M13Info* info);
    void Place(M13Occ* o, int a, M13Info* info, bool p4);
    bool GetMid(M13Occ* o, int key, int z, int* v, int* out, int p4);
    char SetEnd(int unused, M13Occ* start, M13Info* info, int p4);
};
#pragma code_seg(".text$006063C0")
char M13Crew::SetEnd(int unused, M13Occ* start, M13Info* info, int p4)
{
    char result = 1;
    M13Occ *c_130;
    if (info->m8 != 0 && info->m1c != 0)
    {
        {
            M13Occ* occ;
            char flag;
            if (GetNext((*(M13Occ* volatile*)&start), (&info->m1c), (&occ), &flag))
            {
                c_130 = occ;
                if (info->m0 != 0 && start == c_130)
                {
                    Destroy(info);
                    goto place;
                    result = 0;
                }
                if (flag)
                {
                    int v[3];
                    {
                        v[1] = g_b43e64;
                        int t;
                        v[2] = g_b43e64;
                        if (GetMid(c_130, info->m1c, 0, v, &t, p4))
                        {
                            info->mC = v[0];
                            info->m10 = v[1];
                            info->m14 = v[2];
                            info->m18 = 0;
                            goto done;
                        }
                    }
                    v[0] = g_b43e64;
                }
                place:
                Place(c_130, 0, info, p4);
                info->m18 = 1;
                done:
                if (!(info->m0 != 0))
                {
                    c_130->GetX()->Refresh(1, 1);
                }
                c_130->Release();
                return result;
            }
        }
        Destroy(info);
        result = 0;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()

//@@block 005E37F0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A1Lot_005E37F0 { virtual bool QI(unsigned iid, void** out); virtual void AddRef(); virtual void Release(); };
struct A1Wall_005E37F0 { virtual bool QI(unsigned iid, void** out); virtual void AddRef(); virtual void Release(); V4 V1 V1 virtual void Get(int* f); virtual void Set(int* f); };
struct A1Rect_005E37F0 { int a, b, c, d; };
struct A1Occ_005E37F0 { V4 V4 V4 virtual unsigned Flags(); V1 virtual void GetRect(A1Rect_005E37F0* r); V1 virtual float H(); V4 virtual void GetXZ(int* x, int* z); };
struct A1Mgr_005E37F0 { V16 V16 V1 virtual bool GetLot(A1Lot_005E37F0** out, int x, int z, unsigned iid); };
extern A1Mgr_005E37F0* g_b43d0c_005E37F0;
bool A1_Edge_005E37F0(A1Occ_005E37F0* o, float h, A1Rect_005E37F0* r, int* f, int* fl);
bool A1_AddModel_005E37F0(A1Lot_005E37F0* l, A1Wall_005E37F0* w, int i, int a, int b);
bool A1_AddOcc_005E37F0(A1Occ_005E37F0* o, int a);
#pragma code_seg(".text$005E37F0")
void A1_Update_005E37F0(A1Occ_005E37F0* occ)
{
    if (occ->Flags() & 1)
    {
        A1Lot_005E37F0* lot = 0;
        int x, z;
        A1Mgr_005E37F0* m = g_b43d0c_005E37F0;
        occ->GetXZ(&x, &z);
        if (m->GetLot(&lot, x, z, 0x895d1169))
        {
            A1Wall_005E37F0* wall;
            if (lot->QI(0x295d1162, (void**)&wall))
            {
                A1Rect_005E37F0 r;
                occ->GetRect(&r);
                int flags = 0;
                float h = occ->H();
                int cur[4];
                wall->Get(cur);
                int want[4];
                A1_Edge_005E37F0(occ, h, &r, want, &flags);
                bool changed = false;
                for (int i = 0; i < 4; ++i)
                {
                    if (cur[i] != want[i])
                    {
                        if (cur[i])
                            A1_AddModel_005E37F0(lot, wall, i, 0, 0);
                        if (want[i])
                            A1_AddModel_005E37F0(lot, wall, i, 1, 1);
                        changed = true;
                    }
                }
                if (changed)
                    wall->Set(want);
                wall->Release();
            }
            else
            {
                A1_AddOcc_005E37F0(occ, 1);
            }
            lot->Release();
            return;
        }
        A1_AddOcc_005E37F0(occ, 1);
    }
}
#pragma code_seg()

//@@block 006DAE30
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct P16V_006DAE30 { float x, y, z; P16V_006DAE30() {} P16V_006DAE30(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float g_f_b49b48_006DAE30;
struct P16Row_006DAE30 { unsigned char* b; unsigned char* e; unsigned char* cap; };
struct P16Arr_006DAE30 { P16Row_006DAE30* b; };
struct P16Grid_006DAE30 { V16 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); V4 virtual P16Arr_006DAE30* Cells(); };
struct P16Occ_006DAE30 { V4 V4 V1 V1 virtual void GetBox(P16V_006DAE30* a, P16V_006DAE30* b); };
struct P16Lot_006DAE30 { V4 V4 V4 V1 V1 virtual void GetRect(int* r); };
struct P16LotMgr_006DAE30 { V4 V1 V1 virtual P16Lot_006DAE30* GetLot(int x, int z, int f); };
extern long g_b49b48_006DAE30;
extern P16LotMgr_006DAE30* g_b43d08_006DAE30;
#pragma code_seg(".text$006DAE30")
void __stdcall P16_Fill_006DAE30(P16Grid_006DAE30* g, P16Occ_006DAE30* occ, unsigned char flag)
{
    P16V_006DAE30 a(g_f_b49b48_006DAE30, g_f_b49b48_006DAE30, g_f_b49b48_006DAE30);
    P16V_006DAE30 c(g_f_b49b48_006DAE30, g_f_b49b48_006DAE30, g_f_b49b48_006DAE30);
    {
        P16Arr_006DAE30* arr = g->Cells();
        occ->GetBox(&a, &c);
        int x0, z0, x1, z1;
        g->ToCell(a.x, a.z, &x0, &z0);
        P16Lot_006DAE30* lot = g_b43d08_006DAE30->GetLot(x0, z0, 0);
        if (lot)
        {
            int r[4];
            lot->GetRect(r);
            x0 = r[0];
            z0 = r[1];
            x1 = r[2] + 1;
            z1 = r[3] + 1;
        }
        else
        {
            g->ToCell(c.x, c.z, &x1, &z1);
        }
        for (int x = x0; x < x1; x++)
        {
            for (int z = z0; z < z1; z++)
            {
                arr->b[x].b[z] |= flag;
            }
        }
    }
}
#pragma code_seg()

//@@block 00643E10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct NVec3_00643E10 { float x, y, z; };
struct NOcc_00643E10 { V16 V4 V4 virtual unsigned char GetIdx(); virtual bool IsFlipped(); V16 V4 V4 V4 V1 V1 virtual float Height(float x, float z); };
struct NHeights_00643E10 { V4 V4 V4 virtual float Get(int id); };
struct NCell_00643E10 { unsigned int x, z; char pad[0xa0]; int ids[4]; };
struct NTbl_00643E10 { int a, b, c; float* off; };
void __cdecl AddSupportColumnToOccupant_00643E10(NOcc_00643E10* o, NVec3_00643E10* a, NVec3_00643E10* b, bool flip);
struct cSC4NetworkTool_00643E10 { void AddSupportPylon(NOcc_00643E10* occ, NTbl_00643E10** tbl, NCell_00643E10* cell); };
#define NB ((char*)this)
#pragma code_seg(".text$00643E10")
void cSC4NetworkTool_00643E10::AddSupportPylon(NOcc_00643E10* occ, NTbl_00643E10** tbl, NCell_00643E10* cell)
{
    float *o;
    bool flip = occ->IsFlipped();
    float x = ((float)cell->x + 0.5f) * *(float*)(NB + 0x238);
    {
        float z = ((float)cell->z + 0.5f) * *(float*)(NB + 0x238);
        float minH = 3.4028235e38;
        long k = (occ->GetIdx()) * 8;
        int* p = cell->ids;
        int n = 4;
        if (n)
        {
            do
            {
                float h = (*(NHeights_00643E10**)(NB + 0x44))->Get(*p);
                if (h < minH)
                {
                    minH = h;
                }
                --n;
                p++;
            }
            while (n);
        }
        {
            NVec3_00643E10 a[4];
            NVec3_00643E10 b[4];
            NTbl_00643E10* t = *tbl;
            long i;
            i = 0;
            if (!(i > 3))
            {
                do
                {
                    if (flip)
                    {
                        o = &t->off[k];
                        a[i].x = x - t->off[k];
                    }
                    else
                    {
                        o = &t->off[k];
                        a[i].x = x + t->off[k];
                    }
                    a[i].z = z + o[1];
                    a[i].y = occ->Height(a[i].x, a[i].z) - 1.3f;
                    b[i].x = a[i].x;
                    b[i].z = a[i].z;
                    b[i].y = minH;
                    k += 2;
                    i++;
                }
                while (i < 4);
            }
            AddSupportColumnToOccupant_00643E10(occ, a, b, flip);
        }
    }
}


// submitted: wave21-c; model claude-opus-5-5

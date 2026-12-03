//@@block 004AEE70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char uchar; typedef unsigned short ushort; typedef unsigned int uint;
struct Dir { uchar v; };
struct Pt { int x, z; int pad[2]; };
struct Inner { V4 V4 V1 V1 V1 virtual void s11(Pt*); };
struct Tract { V16 V16 V16 virtual Inner* s48(); V4 virtual char s53(int, Dir, Dir); };
struct Map {
  V4 V4 V4 V1 virtual char* s13(int, int);
  V1 virtual int* s15(Tract*, Dir, int, int);
  void FUN_004aee70(Tract* t, Dir dir, uchar depth, ushort* out);
};
extern uchar DAT_00b21c98;
__forceinline const uint& Min_(const uint& a, const uint& b) { return b < a ? b : a; }
#pragma code_seg(".text$004AEE70")
void Map::FUN_004aee70(Tract* t, Dir dir, uchar depth, ushort* out)
{
    if (t)
    {
        float f = (float)((int)depth - 1) / (float)(int)DAT_00b21c98;
        Dir opp;
        opp.v = (uchar)(((int)dir.v + 2) % 4);
        Pt pt;
        Pt* a_13 = &pt;
        t->s48()->s11(a_13);
        char* cell = s13(pt.x, pt.z);
        if (cell)
        {
            Dir i;
            i.v = 0;
            ushort* p = (ushort*)(cell + 0x2c);
            do
            {
                if (!s15(t, i, 0, 0))
                {
                    uint lim = 0xffff;
                    float tmp = (float)(int)*p * f + 12582912.0f;
                    uint v = (uint)*out + (*(int*)&tmp - 0x4b400000);
                    *out = *(const ushort*)&Min_(v, lim);
                }
                i.v++;
                p++;
            }
            while (i.v < 4);
            if (depth > 1)
            {
                depth--;
                i = dir;
                do
                {
                    int* n = s15(t, i, 0, 0);
                    if (n && t->s53(0, opp, i))
                    {
                        Tract* nx = (Tract*)*n;
                        if (nx)
                        {
                            FUN_004aee70(nx, i, depth, out);
                        }
                        return;
                    }
                    i.v = (uchar)(((int)i.v + 1) % 4);
                }
                while (i.v != dir.v);
            }
        }
    }
}
#pragma code_seg()





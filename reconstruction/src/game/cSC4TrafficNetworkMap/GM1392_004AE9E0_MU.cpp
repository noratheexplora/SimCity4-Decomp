//@@block 004AE9E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
typedef unsigned char uchar;
struct Edge_004AE9E0 { V16 V16 V1 V1 virtual uint s34(int, uchar, int, int); };
struct Occ_004AE9E0 {
  V16 V4 V1 V1 virtual char s22(int);
  V16 V4 V1 V1 V1 V1 virtual char s47(int, int);
  V1 virtual Edge_004AE9E0* s49();
};
struct LN_004AE9E0 { LN_004AE9E0* next; };
struct Ctx_004AE9E0 { char _0[0x60]; LN_004AE9E0* l60; };
struct Out_004AE9E0 { int kind; char b4; char b5; short _6; long f8; int fc; int f10; };
extern int g_b21c74, g_b21c78, g_b21c7c, g_b21c80_004AE9E0;
struct Map_004AE9E0 {
  char _0[0xa60]; float a60; unsigned char a64; char _a65[3]; float a68; unsigned char a6c;
  void FUN_004AE9E0(Occ_004AE9E0* a1, Occ_004AE9E0* a2, Ctx_004AE9E0* a3, Out_004AE9E0* o, uchar a5);
};
#pragma code_seg(".text$004AE9E0")
void Map_004AE9E0::FUN_004AE9E0(Occ_004AE9E0* a1, Occ_004AE9E0* a2, Ctx_004AE9E0* a3, Out_004AE9E0* o, uchar a5)
{
    char has = 1;
    uchar c_10 = a5;
    Occ_004AE9E0* c_23 = a1;
    if (!c_23->s47(c_10, 0) && !c_23->s47(c_10, 3) && !c_23->s47(c_10, 1) &&
      !c_23->s47(c_10, 7) && !c_23->s47(c_10, 8) && !c_23->s47(c_10, 6))
    {
        has = 0;
    }
    o->b5 = 0;
    o->kind = 0;
    o->b4 = 1;
    if (a1->s49()->s34(0, c_10, 0xff, 0xff) > 0 && has)
    {
        Occ_004AE9E0* c_84 = a1;
        if (c_84->s22(1) || a1->s22(8))
        {
            o->kind = 3;
            o->fc = 0;
            o->f8 = 0;
        }
        else if (a2 && a2->s22(3))
        {
            o->kind = 1;
            o->fc = g_b21c74;
            o->f8 = g_b21c78;
        }
        else
        {
        o->kind = 2;
        if (a1->s22(3))
        {
            o->fc = g_b21c78;
        }
        else
        {
            if (a1->s22(0))
            {
                o->fc = g_b21c7c;
            }
            else
            {
                if (a1->s22(6))
                {
                    o->fc = g_b21c80_004AE9E0;
                }
            }
        }
        if (!a2)
        {
            o->f8 = g_b21c7c;
        }
        else
        {
            if (a2->s22(0))
            {
                o->f8 = g_b21c7c;
            }
            else
            {
                if (a2->s22(6))
                {
                    o->f8 = g_b21c80_004AE9E0;
                }
            }
        }
        }
        if (o->kind == 3)
        {
            LN_004AE9E0* l = a3->l60;
            o->b4 = (l->next == l);
            o->f10 = 0;
            return;
        }
        if (o->kind == 1)
        {
            o->b4 = 0;
            o->f10 = o->fc;
            return;
        }
        char ff;
        if (c_10 != 1 && c_10 != 3)
        {
            ff = 0;
        }
        else
        {
            ff = 1;
        }
        if (a1->s22(0))
        {
            int r;
            if (ff)
            {
                unsigned char c_108 = a64;
                r = c_108;
            }
            else
            {
                r = !a64;
            }
            o->b4 = (char)r;
            *(float*)&o->f10 = *(float*)&g_b21c7c - a60;
            return;
        }
        if (a1->s22(6))
        {
            int r;
            if (ff)
            {
                r = a6c;
            }
            else
            {
                r = !a6c;
            }
            o->b4 = (char)r;
            *(float*)&o->f10 = *(float*)&g_b21c80_004AE9E0 - a68;
        }
    }
}
#pragma code_seg()





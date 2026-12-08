//@@block 00658710
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Ref { V1 V1 virtual void Release(); };
struct Cell { int x; long z; int p8; Ref* ref; char b10; char p11[0x43]; char b54; char p55[0x53]; int a8[4]; char pb8[4];
  ~Cell() { if (ref) ref->Release(); } };
typedef std::vector<Cell> CellVec;
struct Tracker { void FUN_00647e60(CellVec*); };
struct HNode { HNode* next; unsigned key; };
struct Occ { V1 V1 virtual void Release(); V4 V1 virtual char f20(int); V16 V4 V4 V1 virtual void f88(float*);
  V16 V16 V16 V1 virtual void f150(float*); V1 virtual void f158(int); };
char __cdecl FUN_006584d0(int, int, Occ**, int);
void __cdecl FUN_0090cf63(void*);
struct UTool { V64 V4 V4 V1 virtual float f124(int); V4 V1  V1 V1 virtual int f144();
  void StartPlacing();
};
#pragma code_seg(".text$00658710")
void UTool::StartPlacing()
{
    CellVec cells;
    ((Tracker*)((char*)this + 0x1c))->FUN_00647e60(&cells);
    CellVec::iterator end = cells.end();
    CellVec::iterator e = cells.begin();
    if (e != end)
    {
        do
        {
            CellVec::iterator c_113 = e;
            if ((*c_113).b54 && !(*c_113).b10)
            {
                goto next;
            }
            unsigned key = ((*c_113).z << 16) + (*c_113).x;
            HNode**  buckets = *(HNode***)((char*)this + 0xa8);
            HNode** bend = *(HNode***)((char*)this + 0xac);
            HNode* n = buckets[key % (unsigned)(bend - buckets)];
            for (; n; n = n->next)
            {
                if (n->key == key)
                {
                    break;
                }
            }
            if (!n)
            {
                goto next;
            }
            Occ* occ = 0;
            FUN_006584d0((*c_113).x, (*c_113).z, &occ, f144());
            Occ * c_495 = occ;
            if (!c_495)
            {
                goto next;
            }
            char changed;
            changed = false;
            if (!c_495->f20(0x200000))
            {
                float cur[4];
                float nw[4];
                c_495->f88(cur);
                int i = 0;
                if (i < 4)
                {
                    do
                    {
                        int a_2 = (*c_113).a8[i];
                        float v = f124(a_2);
                        nw[i] = v;
                        if ((float)fabs(v - cur[i]) > 0.001f)
                        {
                            changed = true;
                        }
                        i++;
                    }
                    while (i < 4);
                }
                if (changed)
                {
                    c_495->f150(nw);
                    c_495->f158(1);
                }
            }
            c_495->Release();
next:
            ++e;
        }
        while (e != end);
    }
}
#pragma code_seg()
// submitted: dv3-a; model claude-fable-5-2
// fixes-bug: continue inside do-while skipped ++e (infinite loop) and the occupant out-pointer was uninitialised (original zeroes it)
// improves: 00658710

//@@block 007110B0
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1  V1 V1
#define V16 V4 V4 V1 V1 V4
#define V64 V4 V4 V4 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Budget { uint step; int streak; Budget() : step(0x400), streak(0) {} };
struct LimitTimer { uint a, b; W_prmw<uint> count; uint step; char flag; Budget* ps; char FUN_0068bf80(); };
struct Row { int* begin; int* end; int* cap; };
struct RowVec { Row* begin; };
struct Obj704 { V4 V4 V4 V4  V1 V1 V1 V1 virtual RowVec* Grid(); };
struct Iter { char state; char p1[3]; W_prmw<int> x; int y; int step; int startX; int p14; int maxX; int maxY; };
struct LNode { LNode* next; char p4[17]; uchar a; uchar b; };
#pragma pack(push, 1)
struct HNode { HNode* next; uint key; char p8[0x22]; int rec[8]; };
#pragma pack(pop)
struct Sim {
  char p0[0x7c]; Row* rows;
  char p80[0x104 - 0x80]; LNode* head;
  char p108[0x17c - 0x108]; HNode** bbeg; HNode** bend;
  char p184[0x704 - 0x184]; Obj704* obj;
  char p708[0x818 - 0x708]; Iter* it;
  char FUN_007110b0(const uint* dur);
  __forceinline HNode* Find(uint key) {
    HNode* n = bbeg[key % (uint)(bend - bbeg)];
    for (; n; n = n->next) if (n->key == key) break;
    return n;
  }
  __forceinline void Touch(uint key) {
    HNode* n = Find(key);
    if (n) {
      int* r = n->rec;
      for (int q = 0; q < 8; ++q) r[q] = 0;
    }
  }
};
#pragma code_seg(".text$007110B0")
char Sim::FUN_007110b0(const uint* dur)
{
    static Budget s;
    {
        LimitTimer t;
        t.a = dur[0];
        t.b = dur[1];
        t.step = s.step;
        while (1)
        {
            Iter* i = it;
            char c = i->state;
            if (c != 2)
            {
                if (c == 0)
                {
                    i->state = 1;
                }
                else
                {
                    int x = i->x + i->step;
                    i->x = x;
                    if (x > it->maxX)
                    {
                        int y = i->y + i->step;
                        i->x = i->startX;
                        if (y > i->maxY)
                        {
                            i->state = 2;
                            goto list;
                        }
                        i->y = y;
                    }
                }
                {
                    int x = i->x;
                    int y = i->y;
                    obj = obj;
                    if (rows[x].begin[y] == 0 && (obj->Grid())->begin[x].begin[y] == 0)
                    {
                        continue;
                    }
                    {
                        int k = 0;
                        {
                            uint xb = (uchar)x, yb = (uchar)y;
                            do
                            {
                                uint kb = (uchar)k;
                                int j = 0;
                                do
                                {
                                    Touch(((((uint)(uchar)j << 8 | kb) << 8 | xb) << 8) | yb);
                                }
                                while (++j < 2);
                            }
                            while (++k < 9);
                        }
                        if ((t.count & 0x3ff) != 0)
                        {
                            continue;
                        }
                        if (!t.FUN_0068bf80())
                        {
                            continue;
                        }
                        {
                            int n = t.count >> 10;
                            if (n > 20)
                            {
                                int v = s.streak + 1;
                                s.streak = v;
                                if (v >= 16)
                                {
                                    uint q = s.step;
                                    s.streak = 0;
                                    if (q > 1)
                                    {
                                        s.step = q >> 1;
                                        return 0;
                                    }
                                }
                            }
                            else
                            {
                                if (n < 5)
                                {
                                    int v = s.streak - 1;
                                    s.streak = v;
                                    if (v <= -4)
                                    {
                                        uint q = s.step;
                                        s.streak = 0;
                                        if (q < 0x400)
                                        {
                                            s.step = q * 2;
                                        }
                                    }
                                }
                                return 0;
                            }
                            if (n == 0)
                            {
                            }
                            return 0;
                        }
                        t.count += t.step;
                    }
                }
            }
            else
            {
                goto list;
            }
        }
        t.count = 0;
        t.flag = 0;
        t.ps = &s;
        list:
        {
            LNode* h = head;
            LNode* volatile l = h->next;
            if (l != h)
            {
                do
                {
                    int k = 0;
                    do
                    {
                        int j = 0;
                        {
                            uint kb = (uchar)k;
                            do
                            {
                                uint c_78 = l->a;
                                Touch(((((uint)(uchar)j << 8 | kb) << 8 | c_78) << 8) | l->b);
                            }
                            while (++j < 2);
                        }
                    }
                    while (++k < 9);
                    l = l->next;
                }
                while (h != l);
            }
        }
        {
            int n = t.count >> 10;
            if (n != 0)
            {
                if (n > 20)
                {
                    int v = s.streak + 1;
                    s.streak = v;
                    if (v >= 16)
                    {
                        uint q = s.step;
                        s.streak = 0;
                        if (q > 1)
                        {
                            s.step = q >> 1;
                            return 1;
                        }
                    }
                }
                else
                {
                    if (5 > n)
                    {
                        int v = s.streak - 1;
                        s.streak = v;
                        if (v <= -4)
                        {
                            uint q = s.step;
                            s.streak = 0;
                            if (q < 0x400)
                            {
                                s.step = q * 2;
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()

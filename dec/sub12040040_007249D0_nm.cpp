// NM 007249D0 cSC4WaterPathFinder::DoMessage: orig 536 B, ours 531 B; draft had code after break and case fallthroughs - rewritten with a return per case; remains: ebp push shrink-wrapped below the switch and w/a in ebp/ebx swapped (orig w=ebx, a=ebp)
//@@block 007249D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V1 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, y0, x1, y1; void Union(const Rect* a, const Rect* b);
  Rect() {}
  Rect(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {}
  void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct MObj { V4 V4 V1 V1 V1 virtual void GetRect(Rect*); };
struct Msg { V4 virtual uint GetType(); V4 virtual uint Get9(); virtual MObj* Get10(); V1 V1 V1 virtual uint Get14(); V4 virtual uint Get19(); };
struct Terr { V64 V16 V4 V4 virtual int GetX(); virtual int GetY(); };
struct Vw { V16 V4 V4 V4 V1 V1 V1 V1 V1 virtual bool Check(int, int); };
extern Terr* DAT_00b43cec;
extern Vw* DAT_00b43cf4;
struct cSC4WaterPathFinder {
  char pad[0x3047];
  Rect r;
  char f;
  unsigned FUN_00724840();
  char DoMessage(Msg* m);
};
#pragma code_seg(".text$007249D0")

char cSC4WaterPathFinder::DoMessage(Msg* m)
{
    Rect q;
    switch (m->GetType())
    {
    case 0x278e6003:
    case 0x678e6e3a:
    {
        int w = DAT_00b43cec->GetX();
        int h = DAT_00b43cec->GetY();
        uint a = m->Get9();
        uint b = m->Get14();
        q.x0 = (a >> 16) - 1;
        q.y0 = (b >> 16) - 1;
        q.x1 = (unsigned short)a;
        q.y1 = (unsigned short)b;
        if (q.x0 < 0)
            q.x0 = 0;
        if (q.x1 >= w)
            q.x1 = w - 1;
        if (q.y0 < 0)
            q.y0 = 0;
        if (q.y1 >= h)
            q.y1 = h - 1;
        if (f)
        {
            r.Union(&r, &q);
            return true;
        }
        r = q;
        f = true;
        return true;
    }
    case 0x26d31ec1:
    {
        Terr* t = DAT_00b43cec;
        int h = t->GetY();
        r.x0 = 0;
        r.x1 = t->GetX() - 1;
        f = true;
        r.y0 = 0;
        r.y1 = h - 1;
        FUN_00724840();
        return true;
    }
    case 0x99ef1142:
    case 0x99ef1143:
        if (m->Get19() == 0xc772bf98)
        {
            m->Get10()->GetRect(&q);
            if (DAT_00b43cf4->Check(q.x0, q.y0))
            {
                if (f)
                {
                    r.Union(&r, &q);
                    return true;
                }
                r = q;
                f = true;
                return true;
            }
        }
        return true;
    case 0x6a3b0afd:
        if (f)
            FUN_00724840();
        return true;
    }
    return true;
}

// submitted: wave22-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile and puts FUN_00724840() after break in case 0x26d31ec1 (never called; orig calls it); clean version without W_prmw
// improves: 007249D0

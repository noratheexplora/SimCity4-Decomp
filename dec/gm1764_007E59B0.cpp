//@@block 007E59B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
typedef unsigned int uint;
struct Speed { V4 V4 V4 V1 V1 V1 virtual bool v3C(); V4 V4 V1 V1 V1 virtual int v6C(); };
struct Bmp { V4 V4 V1 virtual int v24(); virtual uint v28(); };
struct Rc { int x, y, w, h; };
struct Btn { V1 V1 virtual void Release(); V1 V1 virtual void v14(int,bool);
  V4 V1 virtual int v2C(Bmp*,Rc*); virtual void v30(int);
  V1 V1 V1 virtual void v40(Rc*); V1 virtual void v48(Bmp**); };
struct Root { V16 V16 V4 V1 virtual char v94(uint,uint,Btn**); };
struct cSC4View3DWin { void UpdateSpeedButtons(); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$007E59B0")
void cSC4View3DWin::UpdateSpeedButtons()
{
    int speed = 0;
    bool paused = true;
    if (F(Speed*,0x154))
    {
        speed = F(Speed*,0x154)->v6C();
        paused = F(Speed*,0x154)->v3C();
    }
    if (F(Root*,0x18c))
    {
        uint ids[3];
        int vals[3];
        Rc r;
        Bmp *h;
        ids[0] = 0x6a4fbb31;
        ids[1] = 0x4a4fbb60;
        ids[2] = 0x8998bbdf;
        vals[0] = 0;
        vals[1] = 1;
        vals[2] = 2;
        for (int i = 0; i < 3; ++i)
        {
            Btn* w = 0;
            if (F(Root*,0x18c)->v94(ids[i], 0x8810, &w))
            {
                w->v14(1, speed == vals[i]);
                w->v40(&r);
                w->v48(&h);
                uint m = h->v28() >> 1;
                int y = paused ? m : 0;
                if (r.y != y || r.h != (int)(y + m))
                {
                    r.y = y;
                    r.h = y + m;
                    r.x = 0;
                    r.w = h->v24();
                    w->v30(w->v2C(h, &r));
                }
                w->Release();
            }
        }
    }
}
#pragma code_seg()

//@@block 00729720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __fastcall sqrt(double);
#pragma intrinsic(sqrt)
struct cIGZMessage2 { V4 virtual unsigned int GetType(); V4 virtual unsigned int GetData1(); V4 V4 V1 virtual int GetData19(); };
struct cRZDate { virtual void d0(); unsigned int v; __forceinline cRZDate(unsigned int x) : v(x) {} int Month(); int DayOfMonth(); int Year(); };
struct WSimMain { V4 V1 virtual void Reset(); bool DoWeeklySimulation(int, int); void DoMonthlySimulation(int, int); };
struct WV2 { float x, y;
  __forceinline WV2() {}
  __forceinline WV2(float a, float b) { x = a; y = b; }
  __forceinline WV2 operator-(const WV2& o) const { return WV2(x - o.x, y - o.y); }
  __forceinline WV2 operator+(const WV2& o) const { return WV2(x + o.x, y + o.y); }
  __forceinline WV2 operator*(float s) const { return WV2(x * s, y * s); } };
struct cSC4WeatherSimulator { bool DoMessage(cIGZMessage2* m); };
#define WF(o) (*(float*)((char*)this + (o)))
#define WI(o) (*(int*)((char*)this + (o)))
#pragma code_seg(".text$00729720")
bool cSC4WeatherSimulator::DoMessage(cIGZMessage2* m)
{
    unsigned int t = m->GetType();
    float f;
    if (t == 0x66956814)
    {
        cRZDate d(m->GetData1());
        if (d.Month() == WI(0x158))
        {
            f = (float)(d.DayOfMonth() - 1) * 0.033333333333333333;
            float b = WF(0x134);
            WV2 hi(b * WF(0x138), b * WF(0x13c));
            float a = WF(0x128);
            WV2 lo(a * WF(0x12c), a * WF(0x130));
            WV2 r = (hi - lo) * f + lo;
            WF(0x120) = r.x;
            WF(0x124) = r.y;
            float y = WF(0x124);
            float x = WF(0x120);
            float len = (float)sqrt(x * x + y * y);
            WF(0x11c) = len;
            WF(0x11c) = (WF(0x134) - WF(0x128)) * f + WF(0x128);
            return true;
            if (len > 0.0f)
            {
                float inv = 1.0f / len;
                WF(0x120) = inv * WF(0x120);
                WF(0x124) = inv * WF(0x124);
            }
        }
    }
    else
    {
        unsigned int c_14 = t;
        if (c_14 == 0x66956815)
        {
            unsigned int a_8 = m->GetData1();
            cRZDate d(a_8);
            cIGZMessage2* c_84 = m;
            int w = c_84->GetData19();
            ((WSimMain*)((char*)this - 8))->DoWeeklySimulation(w, d.Year());
            return true;
        }
        else
        {
            if (c_14 == 0x66956816)
            {
                cRZDate d(m->GetData1());
                cIGZMessage2* c_13 = m;
                int w = c_13->GetData19();
                ((WSimMain*)((char*)this - 8))->DoMonthlySimulation(w, d.Year());
                return true;
            }
            else
            {
                if (c_14 == 0x26d31ec1)
                {
                    ((WSimMain*)((char*)this - 8))->Reset();
                }
            }
        }
    }
    return true;
}
#pragma code_seg()

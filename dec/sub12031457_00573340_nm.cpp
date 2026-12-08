// NM 00573340 DoStateTick: orig 404 B, ours 408 B (best 408, 40 diff lines); clean switch rewrite with cases in layout order. Remains: dt reloaded into edi in the case 0x46 block (orig keeps the edi load from before the switch) - 4 extra bytes
//@@block 00573340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct g868h_W {
  V4 V4 V4 V1 virtual void SetX(int b);
  V16 V16 V4 V1 V1 virtual void Go(unsigned __int64 a, float c, int d, int e, int f, int g);
  virtual void Fail();
  V4 V1 virtual int State();
  char pad[0x2bc - 4]; float t2bc; float t2c0;
  bool DoStateTick(float dt);
  bool BaseTick(float dt);
  void Crash(float dt);
  void Ferry();
  bool Dock(float dt);
  bool Follow(float dt);
  bool Undock(float dt);
};
#pragma code_seg(".text$00573340")
bool g868h_W::DoStateTick(float dt)
{
    switch (State())
    {
    case 7:
        if ((t2bc = dt + t2bc) > 60000.0f)
            Go(0x49, -1.0f, 0, 0, 0, 0);
        else
            return BaseTick(dt);
    case 0x46:
    case 0x47:
        t2c0 = dt + t2c0;
        Crash(dt);
        return BaseTick(dt);
    case 0x48:
        SetX(1);
        return true;
    case 0x49:
        SetX(0);
        return true;
    case 0x4b:
        Ferry();
        break;
    case 0x4a:
        if (!Dock(dt))
            Fail();
        break;
    case 0x4d:
        Follow(dt);
        break;
    case 0x4e:
        if (!Undock(dt))
            Fail();
        break;
    }
    return BaseTick(dt);
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5
// fixes-bug: best draft mb_00573340_m maps switch cases wrongly (0x47 SetX(1), 0x48 Ferry, 0x4b Dock)
// improves: 00573340

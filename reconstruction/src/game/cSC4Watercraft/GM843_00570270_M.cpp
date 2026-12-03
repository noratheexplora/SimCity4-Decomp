//@@block 00570270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct WcMat { char a, b; char pad[2]; float m[9]; float t[3]; float s; };
struct WcEffect { V1 V1 V1 virtual void Stop(int); V1 virtual char IsDone(); V1 V1 virtual void Update(WcMat*); };
struct WcTween { float cur; float rate; float a; float b; float GetCurrent(); };
struct Watercraft {
  V4 V4 V4 virtual void GetTransform(WcMat*);
  V16 V16 V4 V1 V1 V1
  virtual void SetState(int, int, float, int, int, int, int);
  V4 V1 V1
  virtual int GetState();
  char OutOfBounds(); void StopRegularEffects(); char Fn56a440(); char Fn56af90(float);
  void DoCrashSequenceTick(float dt);
};
#define EF(o) F(WcEffect*,o)
#pragma code_seg(".text$00570270")
void Watercraft::DoCrashSequenceTick(float dt) {
  if (OutOfBounds()) { SetState(0x48, 0, -1.0f, 0, 0, 0, 0); return; }
  WcMat m;
  m.m[0] = 1.0f; m.m[3] = 0; m.m[6] = 0; m.m[1] = 0; m.m[4] = 1.0f; m.m[7] = 0;
  m.m[2] = 0; m.m[5] = 0; m.m[8] = 1.0f; m.s = 1.0f; m.t[0] = 0; m.t[1] = 0; m.t[2] = 0;
  m.b = 0; m.a = 0;
  switch (GetState()) {
  case 0x47: {
    F(float,0x2c0) = dt + F(float,0x2c0);
    StopRegularEffects();
    WcTween* tw = (WcTween*)((char*)this + 0x1a0);
    if (0.0f != tw->rate) { tw->cur = tw->GetCurrent(); tw->rate = 0; tw->a = 0; tw->b = 0; }
    if (F(char,0x2b2)) {
      GetTransform(&m);
      if (EF(0xdb0) && !EF(0xdb0)->IsDone()) { EF(0xdb0)->Update(&m); EF(0xdb0)->Stop(0); }
      else EF(0xdb0)->Update(&m);
    }
    GetTransform(&m);
    if (EF(0xdb8) && !EF(0xdb8)->IsDone()) { EF(0xdb8)->Update(&m); EF(0xdb8)->Stop(0); }
    Fn56a440();
    return;
  }
  case 0x46: {
    F(float,0x2c0) = dt + F(float,0x2c0);
    StopRegularEffects();
    WcTween* tw = (WcTween*)((char*)this + 0x1a0);
    if (0.0f != tw->rate) { tw->cur = tw->GetCurrent(); tw->rate = 0; tw->a = 0; tw->b = 0; }
    GetTransform(&m);
    if (EF(0xdb4) && !EF(0xdb4)->IsDone()) { EF(0xdb4)->Update(&m); EF(0xdb4)->Stop(0); Fn56af90(dt); return; }
    EF(0xdb4)->Update(&m);
    Fn56af90(dt);
  }
  }
}
#pragma code_seg()




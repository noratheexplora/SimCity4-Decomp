//@@block 0056EFE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct SInner { char* b; char* e; char* c; void Ctor(const char*,const char*,char*); };
struct RStr { void* vptr; SInner s; int x; };
extern char PTR_FUN_00a80810[];
extern "C" void FUN_0090cf63(void*);
struct Craft {
  V16 V16 V4 V4 V4 V1 virtual void Stop(RStr*,int);
  void StopAll();
};
#define STOPV(lit, len) \
  t.s.b = 0; t.s.e = 0; t.s.c = 0; \
  t.s.Ctor(lit, lit + len, &a); \
  t.vptr = vt; t.x = 0; \
  Stop(&t, 0); \
  p = t.s.b; \
  t.vptr = vt; \
  if (p) FUN_0090cf63(p);
#pragma code_seg(".text$0056EFE0")
void Craft::StopAll()
{
  char a;
  RStr t;
  char* p;
  void* vt = PTR_FUN_00a80810;
  STOPV("SMLWake", 7)
  STOPV("SMLWash", 7)
  STOPV("MEDWake", 7)
  STOPV("MEDWash", 7)
  STOPV("LargeWake", 9)
  STOPV("LargeWash", 9)
}
#pragma code_seg()



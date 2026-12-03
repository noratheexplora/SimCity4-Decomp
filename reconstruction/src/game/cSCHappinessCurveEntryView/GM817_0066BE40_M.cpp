//@@block 0066BE40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
extern char PTR_FUN_00a80810;
struct RStr { void* vt; char* b; char* e; char* c; int x;
  __forceinline RStr() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; vt = &PTR_FUN_00a80810; x = 0; }
  __forceinline ~RStr() { vt = &PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
  char* FUN_009d7e63();
  void FUN_0090ea42(char*); };
void FUN_0090f574(RStr*, const char*, ...);
struct Curve { V4 virtual unsigned v10(); V64 V16 V16 V1 V1 virtual unsigned* v19C(); };
struct Out { V4 V4 V4 V1 V1 virtual void v38(RStr*); };
struct cSCHappinessCurveEntryView { char GetPropertyValueString(int, Curve*, Out*); };
#pragma code_seg(".text$0066BE40")
char cSCHappinessCurveEntryView::GetPropertyValueString(int, Curve* c, Out* out)
{
  RStr s;
  for (unsigned i = 0; i < c->v10(); ) {
    RStr tmp;
    double y = (float)(c->v19C()[i] & 0xffff) * 0.01f;
    FUN_0090f574(&tmp, "(%d,%.2f) ", (int)*(short*)((char*)c->v19C() + i * 4 + 2), y);
    s.FUN_0090ea42(tmp.FUN_009d7e63());
    i++;
  }
  out->v38(&s);
  return 1;
}
#pragma code_seg()



extern void *PTR_FUN_00aa6cd8_005FF120;
struct V5FF_005FF120 { int b, e, c; V5FF_005FF120(const V5FF_005FF120 &o); V5FF_005FF120 *Copy(const V5FF_005FF120 *o); };   // 0x005FEA70
struct H5FF_005FF120 { void *vt; int m4; V5FF_005FF120 v; H5FF_005FF120 *Init(const H5FF_005FF120 &o); };
#pragma code_seg(".text$005FF120")
H5FF_005FF120 *H5FF_005FF120::Init(const H5FF_005FF120 &o) { vt = &PTR_FUN_00aa6cd8_005FF120; m4 = 0; v.Copy(&o.v); return this; }
#pragma code_seg()

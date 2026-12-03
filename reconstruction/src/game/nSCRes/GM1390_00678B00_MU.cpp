//@@block 00678B00
typedef unsigned int uint;
struct Cmd_00678B00 { void* vt; };
struct V3_00678B00 { int a, b, c; void Z() { a = 0; b = 0; c = 0; } };
struct HashM_00678B00 { int m0; V3_00678B00 v; int m10; void Init(int); void Ctor(int n) { v.Z(); m10 = 0; Init(n); } };
struct BigCmd_00678B00 { void* vt; HashM_00678B00 h; };
struct Parser_00678B00 { void Register_00678B00(const char*, void*); void RegisterAll(); };
void* Alloc(uint);
extern const char* g_cmdnames_b0d05c_00678B00[15];
extern char vt_904, vt_914, vt_924, vt_944, vt_954, vt_964, vt_974, vt_984, vt_994, vt_9a4, vt_9e4, vt_a44_00678B00;
#define REGC_00678B00(i, v) { Cmd_00678B00* c = (Cmd_00678B00*)Alloc(4); c = c ? (c->vt = &v, c) : 0; Register_00678B00(g_cmdnames_b0d05c_00678B00[i], c); }
#pragma code_seg(".text$00678B00")
void Parser_00678B00::RegisterAll()
{
  REGC_00678B00(0, vt_904)
  REGC_00678B00(1, vt_914)
  REGC_00678B00(2, vt_924)
  REGC_00678B00(3, vt_944)
  REGC_00678B00(4, vt_954)
  REGC_00678B00(5, vt_954)
  REGC_00678B00(6, vt_954)
  REGC_00678B00(7, vt_954)
  REGC_00678B00(8, vt_954)
  REGC_00678B00(9, vt_964)
  REGC_00678B00(10, vt_974)
  REGC_00678B00(11, vt_984)
  REGC_00678B00(12, vt_994)
  REGC_00678B00(13, vt_9a4)
  BigCmd_00678B00* b = (BigCmd_00678B00*)Alloc(0x18);
  BigCmd_00678B00* r;
  if (b) {
    b->vt = &vt_9e4;
    b->h.Ctor(100);
    b->vt = &vt_a44_00678B00;
    r = b;
  } else r = 0;
  Register_00678B00(g_cmdnames_b0d05c_00678B00[14], r);
}
#pragma code_seg()






struct gm12PD_s005DC8A0_005DC8A0 { char p[0x204]; unsigned rc; unsigned AddRef(); };
inline unsigned gm12PD_s005DC8A0_005DC8A0::AddRef() { return ++rc; }

inline int __stdcall gm12Chk_005DC8A0(char *p) { return p && p[0x2c] == 1; }

struct gm12OG_s005DC8A0_005DC8A0 { int p0, p1, p2; gm12OG_s005DC8A0_005DC8A0 *parent; int p4; int id; int GetClassID(); };
inline int gm12OG_s005DC8A0_005DC8A0::GetClassID() { gm12OG_s005DC8A0_005DC8A0 *t = this; while (!t->id && t->parent) t = t->parent; return t->id; }

inline bool __cdecl HasConn_005DC8A0(unsigned bits, int edge) { return ((bits >> (edge * 8)) & 3) != 0; }

struct gm12S4_s005DC8A0_005DC8A0 { void Ex(int); };
struct gm12SD_s005DC8A0_005DC8A0 { int p0; gm12S4_s005DC8A0_005DC8A0 sub; int Fn(int a); };
inline int gm12SD_s005DC8A0_005DC8A0::Fn(int a) { sub.Ex(a); return a; }

struct gm12AP_s005DC8A0_005DC8A0 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); };
#pragma code_seg(".text$005DC8A0")
bool gm12AP_s005DC8A0_005DC8A0::QueryInterface(unsigned riid, void **ppv) { switch (riid) { case 1: case 0x452294AA: *ppv = this; AddRef(); return true; } return false; }
#pragma code_seg()


//@@block 005D8CA0
#include <map>
#include <list>
#include <vector>
struct GTM_B0 { virtual void a0(); };
struct RSS_0 { virtual void r0(); };
struct RSS_4 { virtual void r4(); };
struct cRZSystemService : RSS_0, RSS_4 { cRZSystemService(unsigned id, int prio); char pad[0x14]; };
struct GTM_B20 { virtual void b20(); };
struct GTM_V18 { int a[6]; };
struct GTM_V10 { int a[4]; };
struct cSC4GlyphTextureManager : GTM_B0, cRZSystemService, GTM_B20 {
  int f24; bool f28; std::map<int, GTM_V18> m2c; std::list<GTM_V10> l38; int f3c; int f40, f44, f48;
  cSC4GlyphTextureManager();
  virtual void a0(); virtual void r0(); virtual void r4(); virtual void b20();
};
#pragma code_seg(".text$005D8CA0")
cSC4GlyphTextureManager::cSC4GlyphTextureManager()
  : cRZSystemService(0xabeb5e37, -2000000), f24(0), f28(false), f40(0), f44(0), f48(0)
{
  f3c = 0x100000;
}
#pragma code_seg()





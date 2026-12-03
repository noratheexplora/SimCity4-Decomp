struct E405m_00740820 { char pad[0x22]; unsigned short a:10, b:1, c:5; };
struct A405m_00740820 { char pad[0x14]; bool on; };
struct S405m_00740820 { char pad[0x6c]; E405m_00740820 *e; bool F(int i, A405m_00740820 *a); };
#pragma code_seg(".text$00740820")
bool S405m_00740820::F(int i, A405m_00740820 *a) { if (!a->on) return false; e[i].b = 1; return true; }
#pragma code_seg()

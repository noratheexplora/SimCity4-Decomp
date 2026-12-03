// flags: o1
// d12 tiny leftovers 0x900000-0x950000
#include <string.h>
#include <new>
typedef unsigned short u16;

#pragma code_seg(".text$0090E2A7")
u16 *__cdecl W90E2A7(u16 *d, const u16 *s, unsigned n) { if (!n) return d; return (u16 *)memmove(d, s, n * 2); }
#pragma code_seg(".text$009185A3")
u16 *__cdecl W9185A3(u16 *d, const u16 *s, unsigned n) { if (!n) return d; return (u16 *)memcpy(d, s, n * 2); }
#pragma code_seg()

class cRZCriticalSection { public: virtual ~cRZCriticalSection(); virtual unsigned Lock(); virtual unsigned Unlock(); };
struct sLockBase158 { int pad; cRZCriticalSection cs; };
class cRZCriticalSectionHolder { public: virtual ~cRZCriticalSectionHolder() { cs->Unlock(); } cRZCriticalSection *cs; };
struct sHolder158 : cRZCriticalSectionHolder { sHolder158(sLockBase158 *l); };
#pragma code_seg(".text$0092CF67")
sHolder158::sHolder158(sLockBase158 *l) { cs = &l->cs; cs->Lock(); }
#pragma code_seg()

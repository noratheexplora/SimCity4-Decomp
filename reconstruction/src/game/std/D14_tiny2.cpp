// d14: two tiny nop-padded (/O2-built) functions in the locale/STL tail
struct d14Unk { virtual bool QI(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
extern int d14Count;      // 0x00BACBE0
extern d14Unk *d14Obj;    // 0x00BACBD8
struct d14X;
void __cdecl d14g(d14X *);   // 0x009DCB90, an /Od-built STL helper
struct d14X { void F(); };

#pragma code_seg(".text$009DCDB0")
void d14X::F() { d14g(this); }

#pragma code_seg(".text$009DDA20")
void d14Dec() { if (--d14Count == 0) d14Obj->Release(); }
#pragma code_seg()

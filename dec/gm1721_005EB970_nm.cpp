// NM 005EB970 Create (new Obj with hash_set<ushort>): orig 68 B, ours 68 B, 4 diff lines (was 4): ref=0 store [esi+8] scheduled before lea ecx,[esi+0xc] in ours, after in orig
#include <hash_set>
struct __declspec(novtable) IA5EB { virtual void a0() = 0; };
struct RC5EB { virtual void r0(); int ref; RC5EB() : ref(0) {} };
struct Obj5EB : IA5EB, RC5EB { std::hash_set<unsigned short> ht; Obj5EB() {} virtual void a0(); virtual void r0(); };


#pragma code_seg(".text$005EB970")
IA5EB *Create5EB() { return new Obj5EB; }
#pragma code_seg()

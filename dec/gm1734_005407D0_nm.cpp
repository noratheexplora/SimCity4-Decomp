// NM 005407D0 PI54::PI54: orig 74 B, ours 74 B, 4 diff lines (was 5); the 8-byte zero at +0x31 needs a fresh xor eax for both dwords and bool store order; aggregate copy from G8 z gets eax for the first dword only
#include <hash_map>
#include <vector>
struct I54 { virtual void a0(); I54() {} };
struct PR54 { PR54(); virtual void b0(); char pad[0x14]; };
#pragma pack(push, 1)
struct G8 { unsigned a, b; };
struct T54 { bool f; G8 g; };
#pragma pack(pop)
struct PI54 : I54, PR54 {
    std::hash_map<unsigned long, std::vector<int*> > m;
    T54 t;
    PI54();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$005407D0")
PI54::PI54() { t.f = false; G8 z; z.a = 0; z.b = 0; t.g = z; }
#pragma code_seg()

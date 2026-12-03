// 004FB340: vector<cRZAutoRefCount<T>> front() through operator T*()
struct G1725Rc4_004FB340 { virtual void f0_004FB340(); virtual void AddRef(); virtual void Release(); };
struct G1725AR4_004FB340 { G1725Rc4_004FB340 *p; operator G1725Rc4_004FB340*() const { return p; } };
struct G1725V4_004FB340 { G1725AR4_004FB340 *b, *e; G1725AR4_004FB340* begin() const { return b; } bool empty() const { return b == e; } G1725AR4_004FB340& front() { return *begin(); } };
struct G1725H4FB_004FB340 { char pad[0x110]; G1725V4_004FB340 v; G1725Rc4_004FB340 *Front(); };
#pragma code_seg(".text$004FB340")
G1725Rc4_004FB340 *G1725H4FB_004FB340::Front() { if (!v.empty()) return v.front(); return 0; }
#pragma code_seg()

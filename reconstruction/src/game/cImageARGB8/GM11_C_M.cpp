extern const float kInv255F;
void __cdecl G11f5fb1d0();
struct G11C1 { char p[4]; char init; char p2[7]; unsigned a; unsigned b; char p3[0x1c]; int m; bool Init(); };
struct G11C2v { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Shutdown(); };
struct G11C2 : G11C2v { char p[0xc]; int cnt; void Fin(); int Release(); };
void __cdecl G11f5e5620(G11C2*);
void* __cdecl G11new(unsigned);
struct G11C3 { char *a, *b, *c; G11C3(); };
struct G11N { int pad; G11N* par; G11N* l; G11N* r; };
struct G11C4 { G11N* hdr; int cnt; void Erase(G11N*); void clear(); };
struct G11C5 { unsigned char *b, *e; float Min(); };
struct G11I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
 virtual void v13(); virtual void v14(); virtual void Del(int); };
struct G11C6 { char p[0x84]; int d1, d2; char q[0x28]; G11I* i1; G11I* i2; void Remove(); };
#pragma code_seg(".text$004D9E50")
bool G11C1::Init() { if (!init) { a = 0x8bfc65a7; b = 0x88e70b76; G11f5fb1d0(); m = 1; } return true; }
#pragma code_seg(".text$00608C20")
int G11C2::Release() { if (cnt > 1) return --cnt; Shutdown(); Fin(); G11f5e5620(this); return 0; }
#pragma code_seg(".text$0065E780")
void G11C4::clear() { if (cnt) { Erase(hdr->par); hdr->l = hdr; hdr->par = 0; hdr->r = hdr; cnt = 0; } }
#pragma code_seg(".text$007D6870")
float G11C5::Min() { unsigned char m = 0xff; for (unsigned char* q = b; q != e; q += 4) if (q[2] < m) m = q[2]; return (float)m * kInv255F; }
#pragma code_seg(".text$005F77C0")
void G11C6::Remove() { if (d1 != -1) { i1->Del(d1); d1 = -1; } if (d2 != -1) { i2->Del(d2); d2 = -1; } }
#pragma code_seg()

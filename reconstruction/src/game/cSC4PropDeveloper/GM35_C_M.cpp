struct G35X { char pad[1]; };
struct G35Y { char pad[3]; };
struct G35Ob { int a; };
struct G35V3 { int x, y, z; };
struct G35H { char pad[0x28]; unsigned char c; unsigned char fl; char pad2[0x50-0x2a]; G35V3 v; void M(const G35V3* p); };
struct G35N { G35N* next; G35N* prev; };
struct G35L { G35N* head; G35N* tail; int count; };
struct G35W { void D(int); };
struct G35Z { void D(int); char pad[0xc]; };
void F6F2270(G35W* first, G35W* last, int a);
void F72C860(G35Z* first, G35Z* last, int a);
#pragma code_seg(".text$006F2270")
void F6F2270(G35W* first, G35W* last, int a) { for (; first != last; first = (G35W*)((char*)first + 4)) first->D(a); }
#pragma code_seg(".text$0072C860")
void F72C860(G35Z* first, G35Z* last, int a) { for (; first != last; ++first) first->D(a); }
#pragma code_seg()

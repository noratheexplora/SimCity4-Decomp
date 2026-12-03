#include "cRZString.h"
struct gm12T { int x; cRZString a; cRZString b; ~gm12T(); };
#pragma code_seg(".text$0043AF40")
gm12T::~gm12T() {}
#pragma code_seg()
struct gm12N { int pad0; gm12N *parent, *left, *right; };
struct gm12Tree { gm12N *hdr; int count; void Erase(gm12N *); void clear(); };
#pragma code_seg(".text$00662AF0")
void gm12Tree::clear() { if (count != 0) { Erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; count = 0; } }

struct gm12Tg;
struct gm12TB { int pad[2]; gm12Tg *owner; int rc; int Release(); };
struct gm12Tg { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
 virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void Notify(gm12TB *); };
void __cdecl Del5E5620(gm12TB *);
#pragma code_seg(".text$008090E0")
int gm12TB::Release() { int c = --rc; if (owner && c == 1) { owner->Notify(this); return 1; } if (c == 0) { Del5E5620(this); return 0; } return c; }
#pragma code_seg()

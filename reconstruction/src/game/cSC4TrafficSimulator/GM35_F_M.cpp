struct G35P { void Cp(int a, int b, G35P** x); int a, b, c, d; };
struct G35Q2 { void Cp(G35Q2* src); int a,b,c; int d,e,f,g; };
struct G35T { unsigned char n; char p1[3]; unsigned char key; char p2[3]; int dflt; struct E { unsigned char k; char p[3]; int v; }* tab; int M(unsigned char k); };
#pragma code_seg(".text$005B0F40")
void F5B0F40(G35P* first, G35P* last, G35P* src) { for (G35P* p = first; p != last; p++) { if (src != p) p->Cp(src->a, src->b, &first); p->d = src->d; } }
#pragma code_seg(".text$007146B0")
void F7146B0(G35Q2* first, G35Q2* last, G35Q2* src) { for (; first != last; first = (G35Q2*)((char*)first + 0x1c)) { first->Cp(src); first->d = src->d; first->e = src->e; first->f = src->f; first->g = src->g; } }
#pragma code_seg(".text$00619B70")
int G35T::M(unsigned char k) { if (key == k) return dflt; for (unsigned char i = 0; i < n; i++) if (k == tab[i].k) return tab[i].v; return 0; }
#pragma code_seg()

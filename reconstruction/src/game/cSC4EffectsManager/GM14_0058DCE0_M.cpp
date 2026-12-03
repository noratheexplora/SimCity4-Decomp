struct G14Fx { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Kill(int a); int x; int state; };
struct G14EM { char p0[0x1b4]; char flag; char p1[0xb94-0x1b5]; G14Fx** tab; char p2[0xbac-0xb98]; int* b; int* e; char p3[0xc94-0xbb4]; int cnt; void KillOrph(); };
#pragma code_seg(".text$0058DCE0")
void G14EM::KillOrph() {
 int* p = b; cnt = 0; flag = 1;
 if (p != e) { do { G14Fx* f = tab[*p]; if (f->state == 1) f->Kill(1); p++; } while (p != e); } }
#pragma code_seg()

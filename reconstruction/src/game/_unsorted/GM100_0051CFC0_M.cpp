struct G100K_0051CFC0 { int vt; char s[1]; };
struct G100N_0051CFC0 { char pad[0x10]; void *val; };
struct G100H_0051CFC0 { G100N_0051CFC0 *Find(const void *k); };
struct G100C_0051CFC0 { char pad[0x4c]; G100H_0051CFC0 map; void *Get(G100K_0051CFC0 *k); };
#pragma code_seg(".text$0051CFC0")
void *G100C_0051CFC0::Get(G100K_0051CFC0 *k){ void*r=0; G100N_0051CFC0*n=map.Find(k?(void*)k->s:0); if(n) r=n->val; return r; }
#pragma code_seg()

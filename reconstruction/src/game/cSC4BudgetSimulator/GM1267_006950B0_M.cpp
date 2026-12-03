//@@block 006950B0
struct It695 { char* n; };
struct Str695 { char* b; char* e; void Assign(char*, char*, void*); };
struct SL695 { void* vt; char* buf; int pad[6]; char* Init(unsigned, unsigned, int); };
struct BG695 { unsigned key; int r1; Str695 s; int r4, r5; int a, b, c, d; };
struct Map695 { char* head; void Find(It695*, unsigned*); BG695* Ins(unsigned*); };
extern "C" void Free_90cf63(void*);
extern int g_a80810;
struct Sim695 { char pad[0x60]; Map695 m; BG695* Get(unsigned key); };
#pragma code_seg(".text$006950B0")
BG695* Sim695::Get(unsigned key)
{
    It695 it;
    m.Find(&it, &key);
    if (it.n == m.head) {
        BG695* g = m.Ins(&key);
        unsigned k = key;
        g->key = k;
        g->a = 0; g->b = 0; g->c = 0; g->d = 0;
        SL695 t;
        char* r = t.Init(0x6a3ff01c, k, 1);
        Str695* s = r ? (Str695*)(r + 4) : 0;
        if (s != &g->s) g->s.Assign(s->b, s->e, &key);
        t.vt = &g_a80810;
        if (t.buf) Free_90cf63(t.buf);
        return g;
    }
    return (BG695*)(it.n + 0x18);
}
#pragma code_seg()









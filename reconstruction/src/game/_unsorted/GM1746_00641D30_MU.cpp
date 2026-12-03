//@@block 00641D30
typedef unsigned int uint;
struct Node873b_00641D30 { int color; Node873b_00641D30* parent; Node873b_00641D30* left; Node873b_00641D30* right; };
struct HTv873_00641D30 { void** b; void** e; void** c; void reserve(uint n); void** insert(void** pos, uint n, void** val); };
struct HT873_00641D30 { char fn[4]; HTv873_00641D30 v; int num; void copy_from(const HT873_00641D30* o); void clear(); };
void __cdecl FUN_0090cf63_00641D30(void*);
struct Key873_00641D30 { int a; int b; };
struct Pair873_00641D30 { int a; int b; HT873_00641D30 h; };
struct Map873_00641D30 { Node873b_00641D30* hdr; int count; void erase(Node873b_00641D30* n); void insert(void* res, Pair873_00641D30* p); int lookup(Key873_00641D30* k); };
extern Map873_00641D30 g_map873_00641D30;
extern const uint g_primes873_00641D30[28];
void __cdecl FUN_0063e340_00641D30(int, int, int, int);
#pragma code_seg(".text$00641D30")
void __cdecl Build873_00641D30(int p)
{
    if (g_map873_00641D30.count != 0) {
        g_map873_00641D30.erase(g_map873_00641D30.hdr->parent);
        g_map873_00641D30.hdr->left = g_map873_00641D30.hdr;
        g_map873_00641D30.hdr->parent = 0;
        g_map873_00641D30.hdr->right = g_map873_00641D30.hdr;
        g_map873_00641D30.count = 0;
    }
    for (int i = 0; i != 13; i++) {
        int j = i + 1;
        if (j != 13) {
            void* zero = 0;
            Key873_00641D30 k;
            k.a = i;
            do {
                HT873_00641D30 h;
                h.v.b = 0; h.v.e = 0; h.v.c = 0; h.num = 0;
                const uint* f = g_primes873_00641D30;
                int len = 28;
                while (len > 0) {
                    int half = len >> 1;
                    if (f[half] < 100) { f += half + 1; len += -1 - half; }
                    else len = half;
                }
                uint n = (f == g_primes873_00641D30 + 28) ? 0xfffffffbu : *f;
                h.v.reserve(n);
                h.v.insert(h.v.e, n, &zero);
                h.num = 0;
                {
                    Pair873_00641D30 pr;
                    pr.a = i; pr.b = j;
                    pr.h.v.b = 0; pr.h.v.e = 0; pr.h.v.c = 0; pr.h.num = 0;
                    pr.h.copy_from(&h);
                    char res[8];
                    g_map873_00641D30.insert(res, &pr);
                    pr.h.clear();
                    if (pr.h.v.b) FUN_0090cf63_00641D30(pr.h.v.b);
                }
                h.clear();
                if (h.v.b) FUN_0090cf63_00641D30(h.v.b);
                k.b = j;
                FUN_0063e340_00641D30(p, i, j, g_map873_00641D30.lookup(&k));
                j++;
            } while (j != 13);
        }
    }
}
#pragma code_seg()







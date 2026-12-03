//@@block 00705FA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct N70 { char p[0x58]; int a; unsigned c5c; };
struct M2_70 { N70* head; N70* Find(int*); };
struct N70a { char p[0x14]; M2_70 m; };
struct It70 { N70a* n; };
struct M70 { N70a* head; void Find(It70*, unsigned*); };
struct Y70 { V4 V4 V1 V1 V1 virtual int Shift(); };
struct X70 { V4 V4 V4 V1 virtual Y70* S13(); };
struct G70 { V16 V16 virtual X70* S32(unsigned); };
struct Q70 { V16 V16 V16 V4 V4 V1 virtual char S57(); };
extern G70* g_b43d68;
struct C70 { char p[0x1c]; Q70* q; char p2[0x17c - 0x20]; M70 m; int* Get(int x, int z, unsigned key); };
#pragma code_seg(".text$00705FA0")
int* C70::Get(int x, int z, unsigned key)
{
    if (q->S57()) {
        int pt[2];
        It70* it = (It70*)pt;
        m.Find(it, &key);
        N70a* nn = it->n;
        if (nn != m.head) {
            M2_70* m2 = &nn->m;
            int sh = g_b43d68->S32(key)->S13()->Shift();
            pt[0] = x >> sh;
            pt[1] = z >> sh;
            N70* r = m2->Find(pt);
            if (r != m2->head && r->c5c > 0) return &r->a;
        }
    }
    return 0;
}
#pragma code_seg()









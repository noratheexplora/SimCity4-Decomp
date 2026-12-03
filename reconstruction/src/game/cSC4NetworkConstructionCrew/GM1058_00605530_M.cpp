//@@block 00605530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E5530 { V4 virtual int f4(int, int, int, int, int); };
struct P5530 { V16 V16 V16 V1 virtual E5530* f49(); };
struct C5530 { char pad[0x28]; int m28; int SearchForEdge(P5530* p, int dir, char flip); };
#pragma code_seg(".text$00605530")
int C5530::SearchForEdge(P5530* p, int dir, char flip)
{
    int types[2];
    int offs[4];
    int t28 = m28;
    offs[0] = 2;
    offs[1] = 3;
    offs[2] = 5;
    offs[3] = 0;
    types[0] = 1;
    types[1] = t28;
    E5530* e = p->f49();
    if (!e)
        return -1;
    for (unsigned i = 0; i < 4; i++) {
        int d = (offs[i] + dir) % 4;
        for (unsigned t = 0; t < 2; t++) {
            for (int k = 0; k <= 1; k++) {
                int r;
                if (flip)
                    r = e->f4(types[t], d, dir, k, 0);
                else
                    r = e->f4(types[t], dir, d, k, 0);
                if (r)
                    return d;
            }
        }
    }
    return -1;
}
#pragma code_seg()

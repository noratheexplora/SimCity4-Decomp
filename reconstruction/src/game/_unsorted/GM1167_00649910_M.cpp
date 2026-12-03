//@@block 00649910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj_9910 { V4 V4 virtual void Get(unsigned *, unsigned *); };
struct E_9910 { Obj_9910 *o; char p4[5]; char flag; char pad[0x2c - 10]; };
struct S_9910 {
    char pad[0xac]; E_9910 *b, *e; char p2[0xc8 - 0xb4]; unsigned lo, hi;
    void F(Obj_9910 *o, bool chk);
};
#pragma code_seg(".text$00649910")
void S_9910::F(Obj_9910 *o, bool chk)
{
    unsigned a, c;
    o->Get(&c, &a);
    for (E_9910 *it = b; it != e; ++it) {
        if (it->o == o) {
            char r = chk;
            if (r) {
                unsigned l, h;
                o->Get(&l, &h);
                if (hi < h || (hi == h && lo < l)) {
                    r = 1;
                } else {
                    r = 0;
                }
            }
            it->flag = r;
            return;
        }
    }
}
#pragma code_seg()









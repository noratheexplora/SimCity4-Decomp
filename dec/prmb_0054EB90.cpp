//@@block 0054EB90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct T4eb9 { V16 V16 V4 virtual char f36(int, int, int, int, int); };
struct O4eb9 { V16 V16 V16 V1 virtual T4eb9* f49(); };
struct G4eb9 { V4 V4 V4 V1 V1 V1 virtual O4eb9** f15(int, int, int, int); };
extern G4eb9* DAT_00b43d54;
struct C4eb9 { char pad[0x1ec]; int m1ec; T4eb9* m1f0; unsigned char b1f4, b1f5, b1f6, b1f7; char Fn(int p); };
#pragma code_seg(".text$0054EB90")
char C4eb9::Fn(int p)
{
    char r = 0;
    T4eb9* t = m1f0;
    if (t)
    {
        int lvl = b1f7 & 0xf;
        T4eb9* c_64 = t;
        r = c_64->f36(p, lvl, b1f5, 0xff, 0);
        if (!r)
        {
            b1f4 = b1f4;
            O4eb9** pp = DAT_00b43d54->f15(m1ec, b1f4, 1, lvl);
            if (pp && *pp)
            {
                T4eb9* t2 = (*pp)->f49();
                if (t2)
                {
                    return t2->f36(p, lvl, (b1f4 + 2) % 4, 0xff, 0);
                }
            }
        }
        return r;
    }
}
#pragma code_seg()

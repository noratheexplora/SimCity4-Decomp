//@@block 004AF7C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk_004AF7C0 { virtual char QI(unsigned iid, void *out); virtual int AddRef(); virtual int Release(); };
struct O4a_004AF7C0 : Unk_004AF7C0 { V16 virtual char f4c(); V16 V16 V1 virtual char fd4(int a, unsigned char b, unsigned char c); V4 V1 virtual void GetXZ(unsigned *x, unsigned *z); };
struct P4a_004AF7C0 : Unk_004AF7C0 { O4a_004AF7C0 *GetVM(); };
struct Nd4a_004AF7C0 { O4a_004AF7C0 *o; char pad[0x4f]; Nd4a_004AF7C0 *next; };
struct DXZ_004AF7C0 { short dx, dz; };
extern DXZ_004AF7C0 DAT_00a8fdc4_004AF7C0[];
struct T4a_004AF7C0 { V4 V4 V4 V1 V1 virtual Nd4a_004AF7C0 *Get(unsigned x, unsigned z); Nd4a_004AF7C0 *Find(O4a_004AF7C0 *obj, unsigned char dir, char a3, int a4); };
#pragma code_seg(".text$004AF7C0")
Nd4a_004AF7C0 *T4a_004AF7C0::Find(O4a_004AF7C0 *obj, unsigned char dir, char a3, int a4)
{
    Nd4a_004AF7C0 *r = 0;
    if (obj) {
        unsigned x, z;
        obj->GetXZ(&x, &z);
        Nd4a_004AF7C0 *n = Get(x + DAT_00a8fdc4_004AF7C0[dir].dx, z + DAT_00a8fdc4_004AF7C0[dir].dz);
        if (!n) {
            P4a_004AF7C0 *p = 0;
            if (obj->QI(0x8a4bd52b, &p)) {
                O4a_004AF7C0 *vm = p->GetVM();
                if (vm) {
                    unsigned vx, vz;
                    vm->GetXZ(&vx, &vz);
                    bool ok;
                    switch (dir) {
                    case 0: ok = vx < x; break;
                    case 1: ok = vz < z; break;
                    case 2: ok = vx > x; break;
                    case 3: ok = vz > z; break;
                    default: goto rel;
                    }
                    if (ok)
                        n = Get(vx, vz);
                }
            rel:
                p->Release();
            }
        }
        if (a3) {
            for (; n; n = n->next) {
                if (n->o->f4c() && obj->fd4(0, 0xff, dir) && n->o->fd4(a4, dir, 0xff))
                    break;
            }
            r = n;
        goto out;
        }
        if (a4) {
            for (; n; n = n->next) {
                if (n->o->f4c() && n->o->fd4(a4, 0xff, 0xff))
                    break;
            }
        }
        r = n;
        goto out;
    }
out:
    return r;
}
#pragma code_seg()

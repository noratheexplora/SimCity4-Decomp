//@@block 0048D630
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Oc {
    V1 V1
    virtual void Release();
    virtual char F3(int v);
    V1 V1
    virtual Oc* F6();
    V4 V1 V1 V1 V1 
    virtual int F12_unused();
    V1 V1 V1 virtual Oc* F19();
};
struct View {
    V4 V4 V4
    virtual unsigned F12();
    V1
    virtual unsigned F14();
};
struct KeyK { int a, b, c; int _pad_prm[2]; };
struct LD {
    V1 V1
    virtual void Release();
};
struct RM { V1 V1 V1 virtual char F3(KeyK* k, int id, LD** out, int a, int b); };
struct HN { HN* next; LD* key; };
struct Hash {
    int a;
    HN** b;
    HN** e;
    int cap;
    int size;
    void FUN_00448250(int n);
    void FUN_0072ba50(void* res, LD** k);
};
struct VecI { int* b; int* e; int* c; };
void* FUN_0090cf54(int n);
void FUN_00496670(Oc* o, void* a, void* b);
void FUN_00497120(VecI* v, int z, Oc* o, int a2, int a3, int a, int f, int b, int* k0, int* k1);
void FUN_0090cf63(void* p);
struct MBL {
    char p0[0x1c];
    RM* m1c;
    char p1[0xd8 - 0x20];
    Hash h;
    void FUN_0048d630(Oc* occ, int a2, int a3);
};
#pragma code_seg(".text$0048D630")
void MBL::FUN_0048d630(Oc* occ, int a2, int a3)
{
    LD *obj;
    View* vw = (View*)occ->F19();
    int *p;
    if (vw != 0)
    {
        unsigned s = vw->F12();
        unsigned t = vw->F14();
        if ((s & (1 << a2)) != 0 && (t & (1 << a3)) != 0)
        {
            return;
        }
    }
    {
        int flag = occ->F6()->F3(0xe83a081d);
        VecI v;
        KeyK key;
        int a, b;
        int* it;
        int* end;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        p = (int*)FUN_0090cf54(0x10);
        v.b = p;
        v.c = p + 4;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        v.e = p + 4;
        key.b = 0xbadb57f1;
        key.c = 0;
        key.a = 0x5ad0e817;
        FUN_00496670(occ, &b, &a);
        VecI v_s1;
        int* volatile a_103 = &key.a;
        FUN_00497120(&v_s1, 0, occ, a2, a3, a, flag, b, a_103, &key.b);
        end = v_s1.e;
        for (it = v_s1.b; it != end; it++)
        {
            key.c = *it;
            if (0 != key.c)
            {
                MBL* self = this;
                if (self->m1c->F3(&key, 0x456b8f1d, &obj, 0, 0))
                {
                    Hash* hh = &self->h;
                    HN* n = hh->b[((unsigned)obj >> 2) % (unsigned)(hh->e - hh->b)];
                    for (; n != 0; n = n->next)
                    {
                        if (n->key == obj)
                        {
                            break;
                        }
                    }
                    if (n == 0)
                    {
                        int res[2];
                        hh->FUN_00448250(hh->size + 1);
                        hh->FUN_0072ba50(res, &obj);
                    }
                    else
                    {
                        obj->Release();
                    }
                }
            }
        }
        if (v_s1.b != 0)
        {
            FUN_0090cf63(v_s1.b);
        }
    }
}
#pragma code_seg()

//@@block 006E92A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct O {
    V1 virtual void add(); virtual void rel(); V4 V1 V1 V1 virtual void set(int); V1 V1 V1 virtual void rect(int *);
    V4 V4 virtual int type(); V4 V4 virtual void last();
};
struct G {
    V1 virtual void lock(); virtual void unlock(); V4 virtual char put(O *, int, int, int);
    V4 virtual void add(O *); virtual void rem(O *);
};
struct L { V1 virtual void lock(); virtual void unlock(); V1 V1 V1 virtual O *get(int, int, int); };
struct K { V4 V4 virtual int conv(int); };
struct W { V16 V16 V4 virtual G *group(); };
struct C { V16 V4 V1 V1 V1 virtual char make(int, int, int, int, int, O **); };
struct Rec { char p[0xc]; char dirty; char q; short x; short z; char r[6]; char busy; char s[7]; O *o; };
extern L *DAT_00b43d08;
extern K *DAT_00b43d18;
extern W *DAT_00b43d68;
struct S {
    char p[0x24]; C *m24;
    char F(Rec *rec, int key);
};
#pragma code_seg(".text$006E92A0")
char S::F(Rec *rec, int key) {
    if (rec->dirty) {
        L *l = DAT_00b43d08;
        l->lock();
        O *n = l->get(rec->x, rec->z, 1);
        rec->o = n;
        if (n)
            n->add();
        l->unlock();
        rec->dirty = 0;
    }
    O *o = rec->o;
    int k = DAT_00b43d18->conv(key);
    G *g = DAT_00b43d68->group();
    g->lock();
    rec->busy = 1;
    int t = o->type();
    int r[4];
    o->rect(r);
    int x0 = r[0];
    unsigned char w = (char)r[2] - (char)r[0];
    int y0 = r[1];
    unsigned char h = (char)r[3] - (char)r[1];
    w++;
    h++;
    g->add(o);
    g->rem(o);
    o->rel();
    rec->o = 0;
    o = 0;
    char ok = m24->make(x0, y0, w, h, t, &o);
    if (ok) {
        rec->o = o;
        o->set(k);
        o->last();
        ok = g->put(o, k, 0, 1);
    }
    g->unlock();
    return ok;
}
#pragma code_seg()



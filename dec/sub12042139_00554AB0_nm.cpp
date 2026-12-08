extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b2293c;
extern float g_one_b0a07c;
extern char DAT_00b21d78;
struct TV3 { float x, y, z; };
struct TPath { TV3 *b, *e; };
struct TPNet { V4 V4 V1 virtual TPath *v9(int key); V4 V4 V4 virtual void v22(TPath *p, TV3 *out); };
struct TOcc { V16 V16 V16 V1 virtual TPNet *v49(); };
struct TNode { TOcc *occ; char pad[0x50]; TNode *next; };
struct TSim { V4 V4 V4 V1 V1 virtual TNode *v14(int x, int z); };
struct TNetMgr { V16 V16 V4 V4 virtual TSim *v40(); };
extern TNetMgr *DAT_00b43cec;
struct RD { unsigned char x, z, d; };
struct RDIt { RD *cur; RD *first; RD *last; RD **node; };
struct RDDeque { RDIt start; RDIt finish; void pop_front(); };
struct TA;
struct TPF { V16 V16 V16 V16 V1 V1 V1 V1 virtual int v68(TA *ta, int a, unsigned char d, void *flt, int *extra, int z); };
struct TA {
    V16 virtual void v16(TV3 *pos, TV3 *dir); V4 V4 V4 V1 virtual void v30(int a, int b);
    V16 V16 V16 V4 V4 V1 V1 V1 virtual void v90(int f);
    V16 V16 V4 V4 V1 virtual void v132(TOcc *occ, int extra, TPath *p, int f);
    V16 V16 V4 V4 V1 virtual TPF *v174();
    char pad04[0x228];
    RDDeque dq;
    void ClearLookahead();
    bool BeginRoute_00554AB0(bool flag);
};
#pragma code_seg(".text$00554AB0")
bool TA::BeginRoute_00554AB0(bool flag)
{
    TSim *sim = DAT_00b43cec->v40();
    TPF *pf = v174();
    if (pf == 0)
        return false;
    ClearLookahead();
    v90(1);
    v30(0x2000, 0);
    if (flag)
        return true;
    TV3 dir;
    dir.x = DAT_00b2293c;
    dir.y = DAT_00b2293c;
    dir.z = DAT_00b2293c;
    TV3 pos;
    pos.x = DAT_00b2293c;
    pos.y = DAT_00b2293c;
    pos.z = DAT_00b2293c;
    RD r = *dq.start.cur;
    int x = r.x;
    int z = r.z;
    dq.pop_front();
    unsigned char d = 0xff;
    if (dq.finish.cur != dq.start.cur)
    {
        r = *dq.start.cur;
        if (r.z - z < 0)
            d = 1;
        else if (r.z - z > 0)
            d = 3;
        else
            d = (r.x - x < 0) ? 0 : 2;
    }
    int extra;
    for (TNode *nd = sim->v14(x, z); nd; nd = nd->next)
    {
        TOcc *occ = nd->occ;
        if (occ == 0)
            continue;
        TPNet *pn = occ->v49();
        if (!pn)
            continue;
        TPath *path = pn->v9(pf->v68(this, 0xff, d, &DAT_00b21d78, &extra, 0));
        if (path == 0)
            continue;
        v132(occ, extra, path, 1);
        TV3 *last = path->e - 1;
        TV3 *first = path->b;
        float dx = last->x - first->x;
        float dy = last->y - first->y;
        float dz = last->z - first->z;
        float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
        if (len > 1e-5f)
        {
            float inv = g_one_b0a07c / len;
            dir.x = dx * inv;
            dir.y = dy * inv;
            dir.z = dz * inv;
        }
        else
        {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 1.0f;
        }
        if (dq.finish.cur == dq.start.cur)
        {
            pn->v22(path, &pos);
            v30(4, 1);
        }
        else
            pos = *path->b;
        v16(&pos, &dir);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: draft6-a; model claude-opus-5-5
// improves: 00554AB0

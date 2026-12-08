//@@block 00606B50
void* __cdecl operator new(unsigned);
void __cdecl operator delete(void*);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct UPt { unsigned x, y; };
struct Seg { int a, b, c; };
__forceinline const unsigned& umax_(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct PVec {
    UPt* b; UPt* e; UPt* c;
    __forceinline void push(const UPt& v) {
        UPt* ee = e;
        if (ee != c) {
            if (ee) { ee->x = v.x; ee->y = v.y; }
            ++e;
        } else {
            unsigned one = 1;
            unsigned old = ee - b;
            unsigned nc = umax_(old, one) + old;
            UPt* nb = nc ? (UPt*)operator new(nc * 8) : 0;
            UPt* d = nb;
            for (UPt* s = b; s != ee; ++s, ++d) {
                if (d) { d->x = s->x; d->y = s->y; }
            }
            if (d) { d->x = v.x; d->y = v.y; }
            UPt* ne = d + 1;
            if (b) operator delete(b);
            c = nb + nc;
            b = nb;
            e = ne;
        }
    }
};
struct SVec {
    Seg* b; Seg* e; Seg* c;
    __forceinline void push(const Seg& v) {
        Seg* ee = e;
        if (ee != c) {
            if (ee) { *ee = v; }
            ++e;
        } else {
            unsigned one = 1;
            unsigned old = ee - b;
            unsigned nc = umax_(old, one) + old;
            Seg* nb = nc ? (Seg*)operator new(nc * 12) : 0;
            Seg* d = nb;
            for (Seg* s = b; s != ee; ++s, ++d) {
                if (d) { *d = *s; }
            }
            if (d) { *d = v; }
            Seg* ne = d + 1;
            if (b) operator delete(b);
            b = nb;
            e = ne;
            c = nb + nc;
        }
    }
};
struct VObj { V1 V1 virtual void release(); };
struct LNode { LNode* next; LNode* prev; VObj* val; };
struct LList { LNode* head; };
struct LIter { LNode* n; };
void __cdecl MarkUsable(LList*, int);
__forceinline float dist_(const UPt* a, const UPt* f) {
    return (float)(fabs((float)a->y - (float)f->y) + fabs((float)a->x - (float)f->x));
}
struct Crew {
    char p[0x2c];
    LList l2c;
    SVec segs;
    PVec pts;
    LIter Find(LList*, UPt);
    void Add(LList* list, SVec* in, PVec* points);
};
#pragma code_seg(".text$00606B50")
void Crew::Add(LList* list, SVec* in, PVec* points)
{
    if ((in->b == in->e) && (list->head->next != list->head))
    {
        MarkUsable(list, 0);
        return;
    }
    int oldN = pts.e - pts.b;
    int n = in->e - in->b;
    if (n > 0)
    {
        int off = 0;
        do
        {
            Seg* s = (Seg*)((char*)in->b + off);
            int a = s->a;
            int m = segs.e - segs.b;
            UPt* pv = points->b;
            int i = 0;
            int b = s->b;
            char found = 0;
            if (m > 0)
            {
                int o2 = 0;
                int* pb = &segs.b->b;
                do
                {
                    UPt* qb = &pts.b[*pb];
                    UPt* qa = &pts.b[*(int*)((char*)segs.b + o2)];
                    if (qa->x == pv[a].x && qa->y == pv[a].y && qb->x == pv[b].x && pv[s->b].y == qb->y)
                    {
                        if (*(int*)((char*)segs.b + o2 + 8) == s->c)
                        {
                            found = 1;
                            break;
                        }
                    }
                    o2 += 12;
                    ++i;
                    pb += 3;
                }
                while (!(i >= m));
            }
            UPt* f1 = &pv[in->b->b];
            int d1 = (int)dist_(&pv[a], (&pv[in->b->a]));
            int d2 = (int)dist_(&pv[b], f1);
            {
                int step = 1;
                {
                    int start = a;
                    int last = b;
                    if (d2 < d1)
                    {
                        last = a;
                        start = b;
                        step = -1;
                    }
                    last += step;
                    int k = start;
                    if (last != k)
                    {
                        do
                        {
                            k += step;
                            pts.push(points->b[k]);
                        }
                        while (k != last);
                    }
                }
            }
            if (!found)
            {
                s->a += oldN;
                s->b += oldN;
                segs.push(*s);
            }
            off += 12;
        }
        while (--n);
    }
    int total = pts.e - pts.b;
    for (int j = 0; j < total; j++)
    {
        LIter it = Find(list, pts.b[j]);
        LNode* c_135 = it.n;
        if (list->head != c_135)
        {
            LIter it2 = Find(&l2c, pts.b[j]);
            LNode* end = l2c.head;
            LNode* w = it2.n;
            LNode* nn = (LNode*)operator new(0xc);
            VObj** vp = &nn->val;
            if (end != w)
            {
                if (vp)
                {
                    *vp = c_135->val;
                }
                LNode* pr = w->prev;
                nn->next = w;
                nn->prev = pr;
                pr->next = nn;
                LNode* *ps_prev = &w->prev;
                *ps_prev = nn;
                w->val->release();
                LNode* wn = w->next;
                LNode* wp = w->prev;
                wp->next = wn;
                wn->prev = wp;
                operator delete(w);
            }
            else
            {
                if (vp)
                {
                    *vp = c_135->val;
                }
                nn->next = end;
                LNode* pr2 = end->prev;
                nn->prev = pr2;
                pr2->next = nn;
                end->prev = nn;
            }
            LNode* in2 = c_135->next;
            LNode* ip = c_135->prev;
            ip->next = in2;
            in2->prev = ip;
            operator delete(c_135);
        }
    }
    LList* c_263 = list;
    MarkUsable(c_263, 0);
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// improves: 00606B50

//@@block 00480170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void *const vt_a80810[];
void *__cdecl Alloc_90cf54(unsigned n);
void __cdecl Free_90cf63(void *p);
struct RZStr {
    const void *vt;
    char *b, *e, *c;
    int rc;
    void Sprintf(const char *fmt, ...);
    RZStr(unsigned n) {
        char *p = (char *)Alloc_90cf54(n);
        b = p; e = p; c = p + n;
        *p = 0;
        vt = vt_a80810;
        rc = 0;
    }
    RZStr() {
        b = 0; e = 0; c = 0;
        char *p = (char *)Alloc_90cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = vt_a80810;
        rc = 0;
    }
};
struct Ent34 { char pad[0x28]; char *buf; char pad2c[8]; };
Ent34 *__cdecl Copy_4789f0(Ent34 *first, Ent34 *last, Ent34 *dest, void *tag, int z);
struct Cfg { char _0[0x90]; Ent34 *b; Ent34 *e; };
struct Ed {
    V64 V16 V4 V4 V4 virtual void Refresh();
    char _4[0x18c]; Cfg *m190; char _194[0x1c]; Ent34 *m1b0; char _1b4[0x30]; int m1e4;
    void GetName(Ent34 *, RZStr *, int);
    int Ask(RZStr *, int);
    void Update();
    void Del(Ent34 *obj, bool confirm);
};
#pragma code_seg(".text$00480170")
void Ed::Del(Ent34 *obj, bool confirm)
{
    if (confirm) {
        RZStr name(8);
        RZStr msg;
        GetName(obj, &name, 0);
        char *nb = name.b;
        msg.Sprintf("Are you sure you want to delete this %s?", nb);
        int r = Ask(&msg, 3);
        msg.vt = vt_a80810;
        if (r == 0x53018149) {
            if (msg.b)
                Free_90cf63(msg.b);
            if (nb)
                Free_90cf63(nb);
            return;
        }
        if (msg.b)
            Free_90cf63(msg.b);
        if (nb)
            Free_90cf63(nb);
    }
    if (*(char *)obj == 0)
        m1e4 = 0;
    Cfg *v = m190;
    for (Ent34 *it = v->b; it != m190->e; it++) {
        if (it == obj) {
            Ent34 *last = v->e;
            if (it + 1 != last) {
                int tag;
                Copy_4789f0(it + 1, last, it, &tag, 0);
            }
            --v->e;
            if (v->e->buf)
                Free_90cf63(v->e->buf);
            break;
        }
    }
    if (m1b0 == obj)
        m1b0 = 0;
    Update();
    Refresh();
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
// improves: 00480170

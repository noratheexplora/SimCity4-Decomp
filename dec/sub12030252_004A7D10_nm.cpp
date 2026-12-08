struct F3_633 { float x, y, z; };
struct Rec_633 { double a, b, c, d, e; };
struct Node_633 {
    int color;
    Node_633* p;
    Node_633* l;
    Node_633* r;
    unsigned key;
    union { unsigned val; F3_633* vb; };
    union { double d18; F3_633* ve; };
    double d20;
    double d28;
    double d30;
    double d38;
};
struct Elem_633 { unsigned a; unsigned b; unsigned c; bool d; };
struct Stream_633 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void WriteBool(bool); virtual void WriteU8(unsigned char); virtual void v18(); virtual void WriteVersion(int);
    virtual void WriteInt(unsigned); virtual void WriteUInt(unsigned); virtual void v28(); virtual void v2c();
    virtual void WriteFloat(float); virtual void WriteDouble(double); virtual void v38(); virtual void WriteString(void*);
    virtual void v40(); virtual void v44(); virtual bool Failed();
};
struct Ser_633 { virtual void v0(); virtual void v4(); virtual void Release(); virtual void Write(Stream_633*); };
struct Obj_633 { virtual bool QI(unsigned, void*); };
struct LNode_633 { LNode_633* next; LNode_633* prev; Obj_633* obj; };
Stream_633* op5(Stream_633*, bool);

__forceinline Node_633* Next_633(Node_633* x) {
    Node_633* c = x;
    if (x->r) {
        c = x->r;
        while (c->l) c = c->l;
    } else {
        Node_633* y = x->p;
        while (c == y->r) { c = y; y = y->p; }
        if (c->r != y) c = y;
    }
    return c;
}
__forceinline void Inc_633(Node_633*& x) {
    if (x->r) {
        x = x->r;
        while (x->l) x = x->l;
    } else {
        Node_633* y = x->p;
        while (x == y->r) { x = y; y = y->p; }
        if (x->r != y) x = y;
    }
}
__forceinline int Count_633(LNode_633* h) {
    int n = 0;
    for (LNode_633* e = h->next; e != h; e = e->next) n++;
    return n;
}

struct Self_633 {
    int pad00[3];
    unsigned u0c, u10, u14, u18, u1c, u20, u24;
    float f28;
    bool b2c; char pad2d[3];
    unsigned char b30; char pad31[3];
    Node_633* m34; unsigned n38; int pad3c;
    Node_633* m40; unsigned n44; int pad48;
    Node_633* m4c; unsigned n50; int pad54;
    float a58[12];
    LNode_633* l88;
    Elem_633* vb; Elem_633* ve; int pad94;
    bool b98; char pad99[3];
    unsigned u9c, ua0, ua4, ua8, uac, ub0;
    char padb4[0x14];
    char sc8[0x14], sdc[0x14], sf0[0x14], s104[0x14], s118[0x14], s12c[0x14];
    float f140, f144, f148;
    char s14c[0x14];
    unsigned char b160; char pad161[3];
    unsigned u164;
    double d168, d170;
    Node_633* m178; unsigned n17c; int pad180;
    LNode_633* l184;
    LNode_633* l188;
    Node_633* m18c;
    unsigned n190;
    int Write(Stream_633* s);
};

#pragma code_seg(".text$004A7D10")
int Self_633::Write(Stream_633* s)
{
    s->WriteVersion(0xd);
    s->WriteInt(u0c);
    s->WriteInt(u10);
    s->WriteInt(u14);
    s->WriteInt(u18);
    s->WriteInt(u1c);
    s->WriteInt(u20);
    s->WriteInt(u24);
    s->WriteFloat(f28);
    s->WriteBool(b2c);
    s->WriteU8(b30);
    op5(s, b98);
    s->WriteUInt(u9c);
    s->WriteInt(ua0);
    s->WriteInt(ua4);
    s->WriteInt(ua8);
    s->WriteInt(uac);
    s->WriteUInt(ub0);
    s->WriteU8(b160);
    s->WriteString(sc8);
    s->WriteString(sdc);
    s->WriteString(sf0);
    s->WriteString(s104);
    s->WriteString(s14c);
    s->WriteString(s118);
    s->WriteString(s12c);
    s->WriteFloat(f140);
    s->WriteFloat(f144);
    s->WriteFloat(f148);
    s->WriteInt(u164);
    s->WriteUInt(n38);
    for (Node_633* n = m34->l; n != m34; n = Next_633(n))
    {
        unsigned v = n->val;
        s->WriteUInt(n->key);
        s->WriteInt(v);
    }
    s->WriteUInt(n44);
    for (Node_633* n2 = m40->l; n2 != m40; n2 = Next_633(n2))
    {
        unsigned v = n2->val;
        s->WriteUInt(n2->key);
        s->WriteInt(v);
    }
    s->WriteUInt(n50);
    for (Node_633* n3 = m4c->l; n3 != m4c; n3 = Next_633(n3))
    {
        unsigned v = n3->val;
        s->WriteUInt(n3->key);
        s->WriteInt(v);
    }
    s->WriteUInt(12);
    for (int i = 0; i < 12; i++)
        s->WriteFloat(a58[i]);
    {
        LNode_633* end = l88;
        LNode_633* it = end->next;
        s->WriteUInt(Count_633(end));
        for (; it != end; it = it->next)
        {
            Ser_633* p = 0;
            if (it->obj->QI(0xe4fda3d4, &p))
                p->Write(s);
            if (p)
                p->Release();
        }
    }
    s->WriteUInt(ve - vb);
    for (Elem_633* e = vb; e != ve; e++)
    {
        s->WriteUInt(e->a);
        s->WriteInt(e->b);
        s->WriteInt(e->c);
        op5(s, e->d);
    }
    s->WriteDouble(d168);
    s->WriteDouble(d170);
    {
        Node_633* n = m178->l;
        s->WriteInt(n17c);
        for (; n != m178; Inc_633(n))
        {
            s->WriteInt(n->key);
            s->WriteDouble(n->d18);
            s->WriteDouble(n->d20);
            s->WriteDouble(n->d30);
            s->WriteDouble(n->d28);
            s->WriteDouble(n->d38);
        }
    }
    {
        LNode_633* it = l184->next;
        s->WriteInt(Count_633(l184));
        for (; it != l184; it = it->next)
        {
            Ser_633* p = 0;
            it->obj->QI(0xe4fda3d4, &p);
            p->Write(s);
            if (p)
                p->Release();
        }
    }
    s->WriteInt(Count_633(l188));
    for (LNode_633* it = l188->next; it != l188; it = it->next)
    {
        Ser_633* p = 0;
        it->obj->QI(0xe4fda3d4, &p);
        p->Write(s);
        if (p)
            p->Release();
    }
    s->WriteUInt(n190);
    {
        Node_633* end = m18c;
        for (Node_633* n = end->l; n != end; Inc_633(n))
        {
            s->WriteUInt(n->key);
            s->WriteUInt(n->ve - n->vb);
            F3_633* ee = n->ve;
            for (F3_633* f = n->vb; f != ee; ++f)
            {
                s->WriteFloat(f->x);
                s->WriteFloat(f->y);
                s->WriteFloat(f->z);
            }
        }
    }
    return !s->Failed();
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile, writes n38 before u164 (original writes u164 first), the l184/l188 loops never advance the iterator, the l188 loop calls Write on a null pointer and QIs into an uninitialised one
// improves: 004A7D10

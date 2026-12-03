struct G45Rec { unsigned a; unsigned short b, c, d0, d; unsigned e; };
struct G45Own { char pad[8]; unsigned lim; };
struct G45Out { unsigned a, b, c, d; G45Rec *next; };
struct G45R { int vp; G45Own *own; int x; unsigned idx; G45Rec *cur; bool F(G45Out *o); };
#pragma code_seg(".text$00808DE0")
bool G45R::F(G45Out *o) {
    if (idx < own->lim && cur) {
        o->a = cur->a & 0xff;
        o->b = cur->b;
        o->c = cur->c;
        o->d = cur->d;
        o->next = cur + 1;
        return true;
    }
    return false;
}
#pragma code_seg()

struct cTask { virtual void v0(); virtual void AddRef(); };
struct Ref { cTask *p; };
struct TaskVec {
    Ref *b; Ref *e; Ref *cap;
    void push_back(const Ref *x);
    void insert_aux(Ref *pos, const Ref *x, const Ref *const *px, int n, int f);
};
#pragma code_seg(".text$00442E40")
void TaskVec::push_back(const Ref *x)
{
    if (e != cap) {
        if (e) {
            cTask *t = x->p;
            e->p = t;
            if (t)
                t->AddRef();
        }
        ++e;
    } else {
        insert_aux(e, x, &x, 1, 1);
    }
}
#pragma code_seg()

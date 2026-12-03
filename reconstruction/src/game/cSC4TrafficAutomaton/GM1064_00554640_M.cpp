//@@block 00554640
struct Obj_554 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct E_554 { Obj_554* p; int a, b; };
struct DIt_554 {
    E_554* cur; E_554* first; E_554* last; E_554** node;
    __forceinline void operator++() { ++cur; if (cur == last) { ++node; first = *node; last = first + 10; cur = first; } }
};
struct Dq_554 {
    DIt_554 start; DIt_554 finish;
    void clear();
    __forceinline DIt_554 begin() { return start; }
    __forceinline DIt_554 end() { return finish; }
};
struct Auto_554 { char pad[0x204]; Dq_554 dq; void ClearLookahead(); };
#pragma code_seg(".text$00554640")
void Auto_554::ClearLookahead()
{
    for (DIt_554 i = dq.begin(); i.cur != dq.end().cur; ++i) {
        if (i.cur->p) { Obj_554* t = i.cur->p; i.cur->p = 0; t->Release(); }
    }
    dq.clear();
}
#pragma code_seg()





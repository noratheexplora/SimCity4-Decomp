struct B473A40_00473A40 { bool QI(unsigned id, void **out); };
struct T473A40_00473A40 { virtual void v0(); virtual void AddRef(); B473A40_00473A40 b; bool QI(unsigned id, void **out); };
#pragma code_seg(".text$00473A40")
bool T473A40_00473A40::QI(unsigned id, void **out)
{
    *out = 0;
    if (id == 0xe898ed03) {
        *out = this;
        if (this) {
            AddRef();
            return true;
        }
    }
    return b.QI(id, out);
}
#pragma code_seg()

struct V_0075FAE0 { virtual void f0(); virtual void AddRef(); };
struct B1_0075FAE0 { int y; bool QIBase(unsigned id, void **out); };
struct Q_0075FAE0 : V_0075FAE0, B1_0075FAE0 { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$0075FAE0")
bool Q_0075FAE0::QueryInterface(unsigned id, void **out) {
    if (id != 0x452294aa) return B1_0075FAE0::QIBase(id, out);
    *out = this ? (char *)this + 0xc : 0;
    AddRef();
    return true;
}
#pragma code_seg()

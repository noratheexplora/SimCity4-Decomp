struct Q_005C1F40 { virtual void f0(); virtual void AddRef(); bool QIBase(unsigned id, void **out); bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$005C1F40")
bool Q_005C1F40::QueryInterface(unsigned id, void **out) {
    if (id != 0x1cab77d5) return QIBase(id, out);
    *out = this ? (char *)this + 0x1c : 0;
    AddRef();
    return true;
}
#pragma code_seg()

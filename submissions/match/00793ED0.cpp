struct cGZWin_ED0 { virtual void v0(); virtual void AddRef(); bool QI(unsigned id, void **out); };
struct Proc_ED0 { virtual void x0(); };
struct Base_ED0 : cGZWin_ED0 { char pad_0x4[0xe0 - 4]; };
struct AlertBorder_ED0 : Base_ED0, Proc_ED0 { bool QI(unsigned id, void **out); };
#pragma code_seg(".text$00793ED0")
bool AlertBorder_ED0::QI(unsigned id, void **out)
{
    switch (id) {
    case 1: *out = static_cast<Proc_ED0 *>(this); break;
    case 0x22ba0121: *out = static_cast<cGZWin_ED0 *>(this); break;
    case 0xca5d3290: *out = static_cast<Proc_ED0 *>(this); break;
    default: return cGZWin_ED0::QI(id, out);
    }
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

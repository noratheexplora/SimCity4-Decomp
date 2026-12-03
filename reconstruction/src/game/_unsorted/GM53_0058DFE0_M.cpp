struct G53U_0058DFE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef(); };
#pragma code_seg(".text$0058DFE0")
G53U_0058DFE0 **G53C_0058DFE0(G53U_0058DFE0 **first, G53U_0058DFE0 **last, G53U_0058DFE0 **dest0) {
    G53U_0058DFE0 **dest = dest0;
    while (first != last) {
        if (dest) {
            G53U_0058DFE0 *p = *first;
            *dest = p;
            if (p) p->AddRef();
        }
        first++; dest++;
    }
    return dest;
}
#pragma code_seg()

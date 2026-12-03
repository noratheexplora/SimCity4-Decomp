struct G120_R_00610880 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
#pragma code_seg(".text$00610880")
void __cdecl G120_Fill00610880(G120_R_00610880 **first, G120_R_00610880 **last, G120_R_00610880 **val)
{
    for (; first != last; ++first) {
        G120_R_00610880 *n = *val;
        G120_R_00610880 *o = *first;
        if (n != o) {
            if (n) n->AddRef();
            *first = n;
            if (o) o->Release();
        }
    }
}
#pragma code_seg()

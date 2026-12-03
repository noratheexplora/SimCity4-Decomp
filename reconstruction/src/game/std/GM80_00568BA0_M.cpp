struct G80O_00568BA0 { virtual void o0(); virtual void AddRef(); virtual void Release(); };
struct G80P_00568BA0 { G80O_00568BA0 *p; };
#pragma code_seg(".text$00568BA0")
G80P_00568BA0 *__cdecl G80Copy_00568BA0(G80P_00568BA0 *first, G80P_00568BA0 *last, G80P_00568BA0 *dst)
{
    for (int n = last - first; n > 0; --n) {
        if (first != dst) {
            G80O_00568BA0 *s = first->p;
            G80O_00568BA0 *old = dst->p;
            if (s != old) {
                if (s) s->AddRef();
                dst->p = s;
                if (old) old->Release();
            }
        }
        ++first;
        ++dst;
    }
    return dst;
}
#pragma code_seg()

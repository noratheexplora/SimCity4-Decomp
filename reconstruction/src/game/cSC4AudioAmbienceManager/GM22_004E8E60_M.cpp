struct G22Ob { virtual void s0(); virtual void AddRef(); virtual void Release(); bool Sub(void *a); };
#pragma code_seg(".text$004E8E60")
bool __cdecl G22It(void *a, G22Ob *o)
{
    if (a && o) {
        o->AddRef();
        bool r = o->Sub(a);
        o->Release();
        return r;
    }
    return false;
}
#pragma code_seg()

struct G370O_006CF660 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual int Get5(); };
struct G370N_006CF660 { G370N_006CF660 *next; G370N_006CF660 *prev; G370O_006CF660 *o; };
#pragma code_seg(".text$006CF660")
void __cdecl G370F_006CF660(G370N_006CF660 **out, G370N_006CF660 *first, G370N_006CF660 *last, int key)
{
    if (first != last)
    {
        do
        {
            G370O_006CF660 *o = first->o;
            if (o)
            {
                o->AddRef();
            }
            bool eq = o->Get5() == key;
            o->Release();
            if (eq)
            {
                break;
            }
            first = first->next;
        }
        while (first != last);
    }
    G370N_006CF660 ** c_40 = *(G370N_006CF660 ** volatile*)&out;
    *c_40 = first;
}
#pragma code_seg()

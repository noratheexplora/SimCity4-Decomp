#include <list>
struct E_G473_00473E60;
typedef bool (__cdecl *CB_G473)(E_G473_00473E60 *, void *);
struct O_G473_00473E60 { std::list<E_G473_00473E60 *> *l; char pad[0x28]; unsigned char on; };
#pragma code_seg(".text$00473E60")
bool __stdcall F_00473E60_00473E60(O_G473_00473E60 *o, CB_G473 cb_00473E60, void *ctx)
{
    if (o && o->on == 1 && o->l)
    {
        std::list<E_G473_00473E60 *>::iterator i = o->l->begin(), e = o->l->end();
        while (i != e)
        {
            E_G473_00473E60 *v = *(i++);
            if (!cb_00473E60(v, ctx))
                return false;
        }
    }
    return true;

}
#pragma code_seg()

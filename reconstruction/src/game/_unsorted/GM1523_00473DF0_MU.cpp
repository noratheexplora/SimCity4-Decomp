#include <list>
//@@block 00473DF0
struct N47_00473DF0 { std::list<N47_00473DF0 *> *kids; char pad[0x28]; char kind; };
typedef bool (__cdecl *Fn47)(N47_00473DF0 *, int);
struct T47_00473DF0 { bool Walk(N47_00473DF0 *n, Fn47 fn_00473DF0, int arg); };
#pragma code_seg(".text$00473DF0")
bool T47_00473DF0::Walk(N47_00473DF0 *n, Fn47 fn_00473DF0, int arg)
{
    if (n != 0) {
        if (n->kind == 1 && n->kids != 0) {
            std::list<N47_00473DF0 *>::iterator end = n->kids->end();
            for (std::list<N47_00473DF0 *>::iterator it = n->kids->begin(); it != end; ) {
                N47_00473DF0 *c = *it++;
                if (!Walk(c, fn_00473DF0, arg))
                    return false;
            }
        }
        if (!fn_00473DF0(n, arg))
            return false;
    }
    return true;
}
#pragma code_seg()



// NM 00474DE0: 386B vs 385 (was draft rel .16); real std::vector<Nd*> push_back/pop_back + intrusive list loop; left: shl vs lea for n*4, dead add eax,4 / reg choice in list loop
#include <vector>
struct Nd;
struct Lnk { Lnk *prev; Lnk *next; Nd *data; };
struct Lst { Lnk *head; };
struct Nd { Lst *m0; char pad[0x28]; char b2c; };
#pragma code_seg(".text$00474DE0")
char __stdcall FUN_00474de0(Nd *root, char(__cdecl *pred)(Nd *, void *), void *ctx)
{
    std::vector<Nd *> st;
    if (root)
    {
        Nd *r = root;
        st.push_back(r);
        while (!st.empty())
        {
            Nd *n = st.back();
            st.pop_back();
            if (!pred(n, ctx))
                return 0;
            if (n->b2c == 1 && n->m0)
            {
                Lnk *head = n->m0->head;
                Lnk *stop = head->prev;
                Lnk *it = head;
                while (it != stop)
                {
                    it = it->next;
                    Nd *d = it->data;
                    st.push_back(d);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()

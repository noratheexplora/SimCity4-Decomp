//@@block 00467AA0
typedef unsigned int u32;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct Sa : Fill<5> { virtual int Create(u32 clsid, u32 iid, void *out) = 0; };
struct Sb : Fill<4> { virtual void Free(void *p) = 0; };
struct Hold { Sb *p; void F411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
struct Rf : Fill<2> { virtual void Release() = 0; };
struct Node { Node *next, *prev; Rf *obj; };
struct Lst { Node *head; };
struct Src : Fill<49> { virtual void Fn(Lst *l) = 0; };
struct Flt : Fill<3> { virtual bool Test(Rf *o) = 0; };
struct Own { char pad[0x1c]; Flt *flt; void F(Src *src, Lst *list); };
#pragma code_seg(".text$00467AA0")
void Own::F(Src *src, Lst *list)
{
    src->Fn(list);
    Node *cur = list->head->next;
    if (cur != list->head) {
        do {
            Rf *o = cur->obj;
            if (flt->Test(o)) {
                cur = cur->next;
            } else {
                Node *nx = cur->next;
                Node *pv = cur->prev;
                pv->next = nx;
                nx->prev = pv;
                if (g_B207E4 == 0) {
                    Hold loc;
                    loc.p = g_B207E4;
                    Sa *s = GetSrv_8793EC();
                    if (s)
                        s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                    g_B207E4 = loc.p;
                    loc.F411870();
                }
                g_B207E4->Free(cur);
                cur = nx;
                o->Release();
            }
        } while (cur != list->head);
    }
}
#pragma code_seg()





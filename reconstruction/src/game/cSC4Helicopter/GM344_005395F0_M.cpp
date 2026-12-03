#include <math.h>
extern const float DAT_00a98e94;
void __cdecl F_0090cf63(void *);
struct N_5395F0_005395F0 { N_5395F0_005395F0 *next; N_5395F0_005395F0 *prev; float x, y, z; };
struct L_5395F0_005395F0 {
    N_5395F0_005395F0 *head;
    void Remove(const float *v);
};
#pragma code_seg(".text$005395F0")
void L_5395F0_005395F0::Remove(const float *v)
{
    N_5395F0_005395F0 *h = head;
    N_5395F0_005395F0 *c = h->next;
    while (c != h) {
        N_5395F0_005395F0 *n = c->next;
        if (fabs(v[0] - c->x) < DAT_00a98e94 && fabs(v[1] - c->y) < DAT_00a98e94 && fabs(v[2] - c->z) < DAT_00a98e94) {
            N_5395F0_005395F0 *p = c->prev;
            p->next = n;
            n->prev = p;
            F_0090cf63(c);
        }
        c = n;
    }
}
#pragma code_seg()

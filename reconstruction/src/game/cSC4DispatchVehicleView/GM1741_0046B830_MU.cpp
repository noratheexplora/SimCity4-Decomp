//@@block 0046B830
struct R13_0046B830 { int x0, y0, x1, y1; unsigned char tag; };
struct Q13_0046B830 { int x0, y0, x1, y1; };
struct N13_0046B830 { N13_0046B830* next; N13_0046B830* prev; R13_0046B830 r; };
struct L13_0046B830 { N13_0046B830* head; };
#pragma code_seg(".text$0046B830")
bool __cdecl FUN_0046b830_0046B830(R13_0046B830* a, L13_0046B830* list, R13_0046B830* b, R13_0046B830* out)
{
    if (a->x0 >= b->x0 && a->y0 >= b->y0 && a->x1 <= b->x1 && a->y1 <= b->y1) {
        N13_0046B830* head = list->head;
        for (N13_0046B830* n = head->next; n != head; n = n->next) {
            R13_0046B830* e = &n->r;
            unsigned char t = e->tag;
            if ((t == 0xff || t == a->tag) && a->x1 >= e->x0 && a->x0 <= e->x1 && a->y1 >= e->y0 && a->y0 <= e->y1) {
                *out = *e;
                return true;
            }
        }
        return false;
    }
    out->tag = 0xff;
    *(Q13_0046B830 *)out = *(Q13_0046B830 *)b;
    return true;
}
#pragma code_seg()











struct Q65 { int a; int b; float x; float y; };
struct N65 { N65* next; N65* prev; int a; int b; int c; float f; };
struct C65 { char pad[0x44]; N65* head; bool T1(Q65* q); bool T2(Q65* q); bool F(int p, float* v); };
#pragma code_seg(".text$0065FA10")
bool C65::F(int p, float* v)
{
    N65* h = head;
    for (N65* n = h->next; n != h; n = n->next) {
        int a = n->a;
        int b = n->b;
        int c;
        if (a == p) {
            c = n->c;
        } else if (b == p) {
            Q65 q1 = { a, n->c, v[0] + v[0] - n->f, v[1] + v[1] + n->f };
            if (!T1(&q1)) return false;
            continue;
        } else if (n->c == p) {
            c = a;
        } else {
            continue;
        }
        Q65 q2 = { c, b, -n->f - v[1], n->f - v[0] };
        if (!T2(&q2)) return false;
    }
    return true;
}
#pragma code_seg()
// submitted: x1-a; model claude-opus-5-5
// improves: 0065FA10

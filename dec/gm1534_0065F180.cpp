//@@block 0065F180
#define FLD(T,o) (*(T*)((char*)this + (o)))
typedef unsigned int uint;
struct __declspec(align(8)) V2a { float x, y; };
struct Pr65 { void* it; char ok; };
struct Obj65 { char Test(V2a*, char*); };
struct HN65 { HN65* next; int key; Obj65 val; };
struct LN65 { LN65* next; LN65* prev; int a; int b; float f1; float f2; };
struct Set65 { void Insert(Pr65* ret, int* v); };
struct C65 { char Other(int, V2a*, char*); char F(int id, V2a* p, Set65* out); };
#pragma code_seg(".text$0065F180")
char C65::F(int id, V2a* p, Set65* out)
{
    LN65* head = FLD(LN65*, 0x4c);
    LN65* c_295 = *(LN65* volatile*)&head;
    for (LN65* n = c_295->next; n != c_295; n = n->next)
    {
        char flag;
        V2a pt;
        Pr65 pr;
        if (n->a == id)
        {
            pt.y = (n->f1 - p->y) * -0.5f;
            pt.x = (n->f2 - p->x) * -0.5f;
            HN65** bk = FLD(HN65**, 0x2c);
            HN65* h = bk[(uint)n->b % (uint)(FLD(HN65**, 0x30) - bk)];
            for (; h; h = h->next)
            {
                if (h->key == n->b)
                {
                    break;
                }
            }
            HN65* c_88 = h;
            if (c_88)
            {
                if (!c_88->val.Test(&pt, &flag))
                {
                    return 0;
                }
            }
            if (flag)
            {
                out->Insert(&pr, &n->b);
            }
        }
        else
        {
            if (n->b == id)
            {
                pt.x = p->x + p->x + n->f1;
                pt.y = p->y + p->y + n->f2;
                if (Other(n->a, &pt, &flag) == 0)
                {
                    return 0;
                }
                if (!(!flag))
                {
                    out->Insert(&pr, &n->a);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()




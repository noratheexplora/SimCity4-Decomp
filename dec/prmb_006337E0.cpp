//@@block 006337E0
struct N981h {
    int c; N981h *parent, *left, *right; int k0, k1;
    unsigned char m18; int m1c; unsigned char m20; int m24; unsigned char m28; int m2c; unsigned char m30;
};
struct R981h { N981h *first, *last; };
struct D981h { int id; unsigned char dir; };
#pragma code_seg(".text$006337E0")
int __stdcall FindTransition981h(R981h *r, D981h *a, D981h *b, unsigned char rot)
{
    unsigned char c_60;
    unsigned char c_3 = rot;
    rot += 2;
    unsigned char k = 8 - rot;
    unsigned char c_19 = a->dir;
    char flip;
    unsigned char c_496 = k;
    c_19 = c_19;
    unsigned char da = ((c_19 & 0x80) ? c_19 - c_496 + 8 : c_496 + c_19) & 0x83;
    unsigned char db = ((b->dir & 0x80) ? b->dir - c_496 + 8 : c_496 + b->dir) & 0x83;
    N981h *n = r->first;
    while (n != (r->last))
    {
        if (b->id == n->m1c)
        {
            flip = 0;
            c_60 = n->m18;
            {
                unsigned char xa, xb;
                xb = db;
                xa = da;
                if ((c_60 ^ da) & 0x80)
                {
                    xa ^= 0x82;
                    flip = 1;
                    xb ^= 0x82;
                }
                if ((xa == c_60) && ((b->id == 0 || xb == n->m20)))
                {
                    if (n->m24 == 0)
                    {
                        return 2;
                    }
                    a->id = n->m24;
                    b->id = n->m2c;
                    a->dir = n->m28;
                    b->dir = n->m30;
                    if (flip)
                    {
                        b->dir ^= 0x82;
                        a->dir ^= 0x82;
                    }
                    a->dir = ((a->dir & 0x80) ? a->dir - rot + 8 : a->dir + rot) & 0x83;
                    unsigned char c_146 = b->dir;
                    unsigned char c_757 = b->dir;
                    b->dir = ((c_146 & 0x80) ? c_146 - rot + 8 : c_146 + rot) & 0x83;
                    return 1;
                }
            }
        }
        if (n->right)
        {
            while (!(!n->left))
            {
                n = n->left;
            }
            N981h * n_ip180 = n->right;
        }
        else
        {
            N981h *p = n->parent;
            while (n == p->right)
            {
                n = p;
                p = p->parent;
            }
            if (n->right != p)
            {
                N981h * c_44 = p;
                n = c_44;
            }
        }
    }
    return 0;
}
#pragma code_seg()

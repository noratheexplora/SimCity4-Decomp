struct G336U_006B1070_006B1070 { virtual void a0_006B1070_006B1070(); virtual void a1_006B1070_006B1070(); virtual void Release(); };
struct G336O_006B1070_006B1070 { char pad[0x154]; void *buf; char pad2[0x10]; G336U_006B1070_006B1070 *u; int pad3; int ref; };
struct G336N_006B1070_006B1070 { int c; G336N_006B1070_006B1070 *parent; G336N_006B1070_006B1070 *left; G336N_006B1070_006B1070 *right; int k; G336O_006B1070_006B1070 *val; };
struct G336T_006B1070_006B1070 { G336N_006B1070_006B1070 *hdr; int count; void Erase(G336N_006B1070_006B1070 *n); };
extern char G336Flag_006B1070_006B1070;
extern G336T_006B1070_006B1070 G336Tree_006B1070_006B1070;
extern int G336A, G336B_006B1070_006B1070;
void __cdecl G336Free_006B1070_006B1070(void *p);
void __cdecl G336Del_006B1070_006B1070(void *p);
#pragma code_seg(".text$006B1070")
bool G336Fn_006B1070_006B1070()
{
    if (G336Flag_006B1070_006B1070)
    {
        G336Flag_006B1070_006B1070 = 0;
        G336N_006B1070_006B1070 *n = G336Tree_006B1070_006B1070.hdr->left;
        if (n != G336Tree_006B1070_006B1070.hdr)
        {
            do
            {
                G336O_006B1070_006B1070 *o = n->val;
                if (o->ref > 1)
                {
                    o->ref--;
                }
                else
                {
                    G336U_006B1070_006B1070 *u = o->u;
                    if (u)
                    {
                        o->u = 0;
                        u->Release();
                    }
                    if (o->u)
                    {
                        o->u->Release();
                    }
                    if (o->buf)
                    {
                        G336Free_006B1070_006B1070(o->buf);
                    }
                    G336Del_006B1070_006B1070(o);
                }
                G336N_006B1070_006B1070 *it = n;
                if (it->right)
                {
                    it = it->right;
                    while (it->left)
                    {
                        it = it->left;
                    }
                }
                else
                {
                    G336N_006B1070_006B1070 *y = it->parent;
                    if (it == y->right)
                    {
                        do
                        {
                            it = y;
                            y = it->parent;
                        }
                        while (it == y->right);
                    }
                    if (it->right != y)
                    {
                        it = y;
                    }
                }
                n = it;
            }
            while (n != G336Tree_006B1070_006B1070.hdr);
        }
        if (G336Tree_006B1070_006B1070.count)
        {
            G336Tree_006B1070_006B1070.Erase(G336Tree_006B1070_006B1070.hdr->parent);
            G336Tree_006B1070_006B1070.hdr->left = G336Tree_006B1070_006B1070.hdr;
            G336Tree_006B1070_006B1070.hdr->parent = 0;
            G336Tree_006B1070_006B1070.hdr->right = G336Tree_006B1070_006B1070.hdr;
            G336Tree_006B1070_006B1070.count = 0;
        }
        G336B_006B1070_006B1070 = G336A;
    }
    return true;
}
#pragma code_seg()

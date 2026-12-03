//@@block 005E7750
extern "C" int __cdecl _stricmp(const char *, const char *);
struct G1314O_005E7750_005E7750 { virtual void a0_005E7750(); virtual void a1_005E7750(); virtual void a2(); virtual void a3_005E7750(); virtual void Do(int p); virtual unsigned char Chk(); };
struct G1314S_005E7750_005E7750 { virtual void a0_005E7750(); virtual void a1_005E7750(); virtual void a2(); virtual void a3_005E7750(); virtual void a4_005E7750(); virtual const char *Name(); };
struct G1314N_005E7750_005E7750 {
    int pad; G1314N_005E7750_005E7750 *parent, *left, *right; char pad2[0x24 - 0x10]; G1314O_005E7750_005E7750 *obj; int pad28; char nm[4];
    G1314N_005E7750_005E7750 *Next() {
        G1314N_005E7750_005E7750 *x = this;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            G1314N_005E7750_005E7750 *y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct G1314T_005E7750_005E7750 { int pad[2]; G1314N_005E7750_005E7750 *head; void Each(G1314S_005E7750_005E7750 *key, int p); };
#pragma code_seg(".text$005E7750")
void G1314T_005E7750_005E7750::Each(G1314S_005E7750_005E7750 *key, int p)
{
    G1314N_005E7750_005E7750 *h = head;
    G1314N_005E7750_005E7750 *n = h->left;
    while (n != h) {
        G1314O_005E7750_005E7750 *o = n->obj;
        if (o && o->Chk() && _stricmp(((G1314S_005E7750_005E7750 *)n->nm)->Name(), key->Name()) == 0) o->Do(p);
        n = n->Next();
    }
}
#pragma code_seg()


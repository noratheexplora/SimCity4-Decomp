struct G113V_00469D40 { int a; int key; int rest[9]; };
struct G113N_00469D40 { G113N_00469D40 *next; G113N_00469D40 *prev; G113V_00469D40 v; };
struct G113L_00469D40 { G113N_00469D40 *head; };
struct G113S_00469D40 {
    char pad[0x20]; G113L_00469D40 *l;
    bool Get(int key, G113V_00469D40 *out);
};
#pragma code_seg(".text$00469D40")
bool G113S_00469D40::Get(int key, G113V_00469D40 *out)
{
    G113N_00469D40 *h = (G113N_00469D40 *)l;
    for (G113N_00469D40 *n = h->next; n != h; n = n->next) {
        G113V_00469D40 *v = &n->v;
        if (v->key == key) {
            *out = *v;
            return true;
        }
    }
    return false;
}

#pragma code_seg()

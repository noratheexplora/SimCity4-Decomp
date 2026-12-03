struct Ob388j_004F5970 { int pad[3]; int key; };
struct Nd388j_004F5970 { Nd388j_004F5970 *next; Nd388j_004F5970 *prev; Ob388j_004F5970 *obj; };
struct L388j_004F5970 {
    char pad[0x28]; Nd388j_004F5970 *head;
    bool F(Ob388j_004F5970 *o);
};
#pragma code_seg(".text$004F5970")
bool L388j_004F5970::F(Ob388j_004F5970 *o)
{
    if (o == 0) return false;
    Nd388j_004F5970 *h = head;
    for (Nd388j_004F5970 *n = h->next; n != h; n = n->next) {
        if (n->obj->key == o->key) return true;
    }
    return false;
}
#pragma code_seg()


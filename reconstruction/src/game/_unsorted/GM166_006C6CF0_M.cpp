struct G166D_Node_006C6CF0 { int p[4]; int key; unsigned val; unsigned char b0, b1; };
struct G166D_Map_006C6CF0 {
    G166D_Node_006C6CF0 *head;
    void Find_006C0030(G166D_Node_006C6CF0 **out, const int *key);
};
struct G166D_Obj_006C6CF0 {
    char pad[0xfc];
    G166D_Map_006C6CF0 map;
    void Get(const int *k, unsigned *a, unsigned char *b, unsigned char *c);
};
#pragma code_seg(".text$006C6CF0")
void G166D_Obj_006C6CF0::Get(const int *k, unsigned *a, unsigned char *b, unsigned char *c)
{
    G166D_Node_006C6CF0 *it;
    int key = ((k[0] * 16 + k[1]) * 16 + k[2]) * 16 + k[3];
    map.Find_006C0030(&it, &key);
    if (it == map.head) {
        key = 0;
        map.Find_006C0030(&it, &key);
    }
    *a = it->val;
    *b = it->b0;
    *c = it->b1;
}
#pragma code_seg()

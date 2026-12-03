struct Nd4A9890_004A9890 { int c; Nd4A9890_004A9890 *parent, *left, *right; int key; int cnt; };
struct M4A9890_004A9890 { int *Idx(int *k); };
extern const float DAT_00a8faf0;
extern const float DAT_00a8faf4;
struct T4A9890_004A9890 {
    char pad[0x3c]; Nd4A9890_004A9890 *head; char pad2[0x54 - 0x40]; M4A9890_004A9890 map;
    void F(int unused);
};
#pragma code_seg(".text$004A9890")
void T4A9890_004A9890::F(int unused)
{
    for (Nd4A9890_004A9890 *n = head->left; n != head; ) {
        int key = n->key;
        int cnt = n->cnt;
        float v;
        if (cnt > 0) {
            float hi = 1000.0f;
            float f = (float)cnt * DAT_00a8faf4;
            v = *((f < DAT_00a8faf0) ? &hi : &f);
        } else {
            v = 0;
        }
        int *d = map.Idx(&key);
        *d = (int)v;
        Nd4A9890_004A9890 *it = n;
        if (n->right) {
            it = n->right;
            while (it->left) it = it->left;
        } else {
            Nd4A9890_004A9890 *p = n->parent;
            while (it == p->right) { it = p; p = it->parent; }
            if (it->right != p) it = p;
        }
        n = it;
    }
}
#pragma code_seg()

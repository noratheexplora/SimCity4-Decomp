//@@block 006AACB0
struct G320N_006AACB0 { int color; G320N_006AACB0 *parent, *left, *right; };
void __cdecl G320Fr_006AACB0(void *p);
struct G320Ta_006AACB0 {
    G320N_006AACB0 *head; int count;
    void Erase(G320N_006AACB0 *n);
    void Clear() {
        if (count != 0) {
            Erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
    }
};
struct G320Tb_006AACB0 {
    G320N_006AACB0 *head; int count; int cmp;
    void Erase(G320N_006AACB0 *n);
    void Clear() {
        if (count != 0) {
            Erase(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
    }
};
struct G320C_006AACB0 {
    int *vp[2];
    char pad[0x14 - 8];
    int *vp5; void *mem;
    char pad2[0x4c - 0x1c];
    G320Tb_006AACB0 a;
    G320Ta_006AACB0 b;
    void Dtor();
};
#pragma code_seg(".text$006AACB0")
void G320C_006AACB0::Dtor()
{
    vp[0] = (int *)0xab0eb0;
    vp[1] = (int *)0xab0e94;
    b.Clear();
    if (b.head) G320Fr_006AACB0(b.head);
    a.Clear();
    if (a.head) G320Fr_006AACB0(a.head);
    vp5 = (int *)0xa80810;
    if (mem) G320Fr_006AACB0(mem);
}
#pragma code_seg()






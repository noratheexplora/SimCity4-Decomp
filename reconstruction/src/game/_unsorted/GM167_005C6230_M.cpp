struct G167N_5C6230_005C6230 { int color; G167N_5C6230_005C6230 *parent, *left, *right; };
void __cdecl G167Fr_0090CF63(void *p);
struct G167T_5C6230_005C6230 {
    G167N_5C6230_005C6230 *head; int count;
    void Erase_004DE6E0(G167N_5C6230_005C6230 *n);
    void Clear() {
        if (count != 0) {
            Erase_004DE6E0(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
    }
};
struct G167C_5C6230_005C6230 {
    G167T_5C6230_005C6230 a; int pad; G167T_5C6230_005C6230 b;
    void Dtor();
};
#pragma code_seg(".text$005C6230")
void G167C_5C6230_005C6230::Dtor()
{
    b.Clear();
    if (b.head) G167Fr_0090CF63(b.head);
    a.Clear();
    if (a.head) G167Fr_0090CF63(a.head);
}
#pragma code_seg()

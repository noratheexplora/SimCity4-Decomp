//@@block 004DCC70
struct G320N_004DCC70 { int color; G320N_004DCC70 *parent, *left, *right; };
void __cdecl G320Fr_004DCC70(void *p);
struct G320T_004DCC70 {
    G320N_004DCC70 *head; int count; int cmp;
    void Erase(G320N_004DCC70 *n);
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
struct G320C_004DCC70 {
    int *vp[3];
    char pad[0x364 - 12];
    G320T_004DCC70 a;
    G320T_004DCC70 b;
    void Dtor();
};
#pragma code_seg(".text$004DCC70")
void G320C_004DCC70::Dtor()
{
    vp[0] = (int *)0xa92e00;
    vp[1] = (int *)0xa92df0;
    vp[2] = (int *)0xa92dd8;
    b.Clear();
    if (b.head) G320Fr_004DCC70(b.head);
    a.Clear();
    if (a.head) G320Fr_004DCC70(a.head);
}
#pragma code_seg()






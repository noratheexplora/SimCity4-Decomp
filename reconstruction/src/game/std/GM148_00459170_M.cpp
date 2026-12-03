struct G148_N_00459170 { int color; G148_N_00459170 *parent, *left, *right; };
struct G148_M_00459170 {
    G148_N_00459170* head;
    int count;
    int pad;
    void Erase_00458E00(G148_N_00459170* n);
};
void __cdecl G148_Free_0090CF63(void*);
#pragma code_seg(".text$00459170")
void F_00459170(G148_M_00459170* first, G148_M_00459170* last)
{
    for (; first != last; first++) {
        if (first->count != 0) {
            G148_N_00459170* n = first->head->parent;
            while (n != 0) {
                first->Erase_00458E00(n->right);
                G148_N_00459170* l = n->left;
                G148_Free_0090CF63(n);
                n = l;
            }
            first->head->left = first->head;
            first->head->parent = 0;
            first->head->right = first->head;
            first->count = 0;
        }
        if (first->head != 0) G148_Free_0090CF63(first->head);
    }
}
#pragma code_seg()

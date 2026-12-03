struct G102U_Node_0046FA80;
struct G102U_Map_0046FA80 { G102U_Node_0046FA80* head; void Find(G102U_Node_0046FA80** out, int* key); };
extern G102U_Map_0046FA80 DAT_00b2162c;
struct G102U_0046FA80 { bool Is(int id); };
#pragma code_seg(".text$0046FA80")
bool G102U_0046FA80::Is(int id) {
    G102U_Node_0046FA80* it;
    DAT_00b2162c.Find(&it, &id);
    return it != DAT_00b2162c.head;
}
#pragma code_seg()

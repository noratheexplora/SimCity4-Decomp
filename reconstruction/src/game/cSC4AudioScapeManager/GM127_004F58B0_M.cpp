struct G127_Lock_004F58B0 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct G127_Layer_004F58B0 { char pad[0x18]; int id; };
struct G127_Node_004F58B0 { G127_Node_004F58B0 *next; G127_Node_004F58B0 *prev; G127_Layer_004F58B0 *val; };
struct G127_ASM_004F58B0 {
    char pad[0x44];
    G127_Lock_004F58B0 lk;
    char pad2[0x54 - 0x48];
    G127_Node_004F58B0 *head;
    bool FindLayer(int id, G127_Layer_004F58B0 **out);
};
#pragma code_seg(".text$004F58B0")
bool G127_ASM_004F58B0::FindLayer(int id, G127_Layer_004F58B0 **out)
{
    lk.Lock();
    G127_Node_004F58B0 *h = head;
    for (G127_Node_004F58B0 *n = h->next; n != h; n = n->next) {
        G127_Layer_004F58B0 *v = n->val;
        *out = v;
        if (v->id == id) {
            lk.Unlock();
            return true;
        }
    }
    lk.Unlock();
    return false;
}
#pragma code_seg()

struct G53L_007C3E50;
struct G53H_007C3E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Notify(void *x); };
struct G53N_007C3E50 { G53N_007C3E50 *next; G53N_007C3E50 *prev; G53H_007C3E50 *h; };
struct G53O_007C3E50 { char pad[0x50]; int mode; };
struct G53A_007C3E50 {
    char pad[0x11c]; G53O_007C3E50 *obj;
    char pad2[0x18c - 0x120]; G53N_007C3E50 *head;
    void F();
};
#pragma code_seg(".text$007C3E50")
void G53A_007C3E50::F() {
    obj->mode = 5;
    for (G53N_007C3E50 *n = head->next; n != head; ) {
        G53H_007C3E50 *h = n->h;
        n = n->next;
        h->Notify(obj);
    }
}
#pragma code_seg()

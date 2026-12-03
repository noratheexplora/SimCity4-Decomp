struct G102S_O_004A28A0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G102S_N_004A28A0 { G102S_N_004A28A0* next; G102S_N_004A28A0* prev; G102S_O_004A28A0* obj; };
struct G102S_L_004A28A0 { G102S_N_004A28A0* head; };
struct G102S_004A28A0 {
    void Remove(G102S_O_004A28A0* o);
    void RemoveAndRelease(G102S_L_004A28A0* l);
};
#pragma code_seg(".text$004A28A0")
void G102S_004A28A0::RemoveAndRelease(G102S_L_004A28A0* l) {
    G102S_N_004A28A0* h = l->head;
    for (G102S_N_004A28A0* n = h->next; n != h; n = n->next) {
        G102S_O_004A28A0* o = n->obj;
        Remove(o);
        o->Rel();
    }
}
#pragma code_seg()

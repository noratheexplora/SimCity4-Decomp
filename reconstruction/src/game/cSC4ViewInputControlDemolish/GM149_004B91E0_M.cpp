struct G149Ref_004B91E0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G149Node_004B91E0 { int a; G149Node_004B91E0* parent; G149Node_004B91E0* left; G149Node_004B91E0* right; };
struct G149Tree_004B91E0 {
    G149Node_004B91E0* head; unsigned count;
    void Erase_004676a0(G149Node_004B91E0* n);
};
void __cdecl G149Free_0090cf63(void* p);
struct G149Base_004B91E0 { void Body_005fafc0(); };
struct G149Demo_004B91E0 : G149Base_004B91E0 {
    char pad[0x70 - sizeof(G149Base_004B91E0)];
    G149Ref_004B91E0* r70;
    G149Ref_004B91E0* r74;
    int f78;
    G149Tree_004B91E0 tree;
    void Body();
};
#pragma code_seg(".text$004B91E0")
void G149Demo_004B91E0::Body()
{
    G149Tree_004B91E0* t = &tree;
    if (t->count != 0) {
        t->Erase_004676a0(t->head->parent);
        t->head->left = t->head;
        t->head->parent = 0;
        t->head->right = t->head;
        t->count = 0;
    }
    G149Node_004B91E0* h = t->head;
    if (h) G149Free_0090cf63(h);
    G149Ref_004B91E0* p = r74; if (p) p->Release();
    p = r70; if (p) p->Release();
    Body_005fafc0();
}
#pragma code_seg()

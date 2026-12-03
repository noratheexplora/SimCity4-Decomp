void __cdecl G102G_Free90cf63(void* p);
struct G102G_0050F1E0 {
    int pad0; int pad1;
    G102G_0050F1E0* left;
    G102G_0050F1E0* right;
    int key;
    void* vec;
    void Erase(G102G_0050F1E0* x);
};
#pragma code_seg(".text$0050F1E0")
void G102G_0050F1E0::Erase(G102G_0050F1E0* x) {
    while (x != 0) {
        Erase(x->right);
        G102G_0050F1E0* y = x->left;
        if (x->vec) G102G_Free90cf63(x->vec);
        G102G_Free90cf63(x);
        x = y;
    }
}
#pragma code_seg()

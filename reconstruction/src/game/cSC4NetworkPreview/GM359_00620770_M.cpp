struct Node_00620770 { int c; Node_00620770 *parent, *left, *right; };
void __cdecl Free_0090CF63(void *p);
struct Ref_00620770 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct Tree10_00620770 { Node_00620770 *head; int count; int pad; void Erase_0061FCD0(Node_00620770 *n);
    void Clear() { if (count != 0) { Erase_0061FCD0(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct Tree1c_00620770 { Node_00620770 *head; int count; int pad; void Erase_006203A0(Node_00620770 *n);
    void Clear() { if (count != 0) { Erase_006203A0(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct B4_00620770 { int vp; void D_0090D990(); };
struct S_00620770 {
    int v0;
    B4_00620770 b4;
    int p8;
    Ref_00620770 *obj;
    Tree10_00620770 t10;
    Tree1c_00620770 t1c;
    void Dtor();
};
extern char VT_00aa8314, VT_00aa82fc;
#pragma code_seg(".text$00620770")
void S_00620770::Dtor()
{
    v0 = (int)&VT_00aa8314;
    b4.vp = (int)&VT_00aa82fc;
    t1c.Clear();
    if (t1c.head) Free_0090CF63(t1c.head);
    t10.Clear();
    if (t10.head) Free_0090CF63(t10.head);
    if (obj) obj->Release();
    b4.D_0090D990();
}
#pragma code_seg()

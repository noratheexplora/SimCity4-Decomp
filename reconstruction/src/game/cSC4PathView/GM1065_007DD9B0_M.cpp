//@@block 007DD9B0
struct Xf_7dd { bool f0; bool f1; float m[9]; float t[3]; float s; };
struct DC_7dd {
    char pad[0xbc]; int mbc;
    void SetDepthOffset(int); void ResetMV(); void SetModel(const Xf_7dd*);
};
struct Node_7dd { Node_7dd* next; Node_7dd* prev; int data; };
struct PV_7dd {
    char pad[0x14]; Node_7dd* m14;
    void DrawPath(DC_7dd*, int*); bool Update(DC_7dd* dc);
};
#pragma code_seg(".text$007DD9B0")
bool PV_7dd::Update(DC_7dd* dc)
{
    if (m14->next != m14) {
        int saved = dc->mbc;
        dc->SetDepthOffset(15);
        dc->ResetMV();
        Xf_7dd t;
        t.m[0] = 1.0f; t.m[3] = 0.0f; t.m[6] = 0.0f;
        t.m[1] = 0.0f; t.m[4] = 1.0f; t.m[7] = 0.0f;
        t.m[2] = 0.0f; t.m[5] = 0.0f; t.m[8] = 1.0f;
        t.s = 1.0f; t.t[0] = 0.0f; t.t[1] = 0.0f; t.t[2] = 0.0f;
        t.f1 = false; t.f0 = false;
        dc->SetModel(&t);
        Node_7dd* h = m14;
        for (Node_7dd* n = h->next; n != h; n = n->next)
            DrawPath(dc, &n->data);
        dc->SetDepthOffset(saved);
    }
    return true;
}
#pragma code_seg()





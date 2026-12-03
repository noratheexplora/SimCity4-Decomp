struct G16Tgt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void End(); };
struct G16VB { int a; int b; int off; };
struct G16NS { int a; G16VB *vb; void EndBlock(G16NS *o); };
#pragma code_seg(".text$00677AF0")
void G16NS::EndBlock(G16NS *o)
{
    G16Tgt *t = (G16Tgt *)((char *)o + o->vb->off + 4);
    t->End();
}
#pragma code_seg()

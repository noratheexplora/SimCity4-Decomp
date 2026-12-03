struct G16Elem { char b[52]; };
struct G16Vec { G16Elem *b; G16Elem *e; };
struct G16Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual G16Vec *Get(); };
struct G16Lot { int a; int b; G16Src *src; int GetLotConfigurationObjectCount(); };
#pragma code_seg(".text$0060CE50")
int G16Lot::GetLotConfigurationObjectCount()
{
    G16Src *s = src;
    if (s) {
        G16Vec *v = s->Get();
        return v->e - v->b;
    }
    return 0;
}
#pragma code_seg()

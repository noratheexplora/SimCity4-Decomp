struct gm54P0058B330_0058B330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Rel(); };
struct gm54E0058B330_0058B330 { int pad0; int f4; int pad1[3]; gm54P0058B330_0058B330 **begin, **end; int pad2; void M0041a920(); };
void Free90cf63(void *p);
#pragma code_seg(".text$0058B330")
void F0058B330(gm54E0058B330_0058B330 *first, gm54E0058B330_0058B330 *last)
{
    for (; first != last; ++first) {
        gm54P0058B330_0058B330 **e = first->end;
        for (gm54P0058B330_0058B330 **p = first->begin; p != e; ++p)
            if (*p) (*p)->Rel();
        if (first->begin) Free90cf63(first->begin);
        first->M0041a920();
        if (first->f4) Free90cf63((void*)first->f4);
    }
}
#pragma code_seg()

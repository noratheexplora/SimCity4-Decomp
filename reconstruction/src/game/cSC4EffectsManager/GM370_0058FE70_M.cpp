struct G370A_0058FE70 { char p[12]; void Op_0050c540(void *s); };
struct G370B_0058FE70 { char p[12]; void Op_00464430(void *s); };
struct G370Src_0058FE70 { char p0[12]; char p1[12]; int f; };
struct G370C_0058FE70 {
    char pad[0xd6c]; G370A_0058FE70 a; G370B_0058FE70 b; int fi; int g; float h;
    void F(G370Src_0058FE70 *s);
};
#pragma code_seg(".text$0058FE70")
void G370C_0058FE70::F(G370Src_0058FE70 *s)
{
    G370A_0058FE70 *pa = &a;
    pa->Op_0050c540(s);
    ((G370B_0058FE70 *)((char *)pa + 12))->Op_00464430(s->p1);
    *(int *)((char *)pa + 0x18) = s->f;
    g = 0;
    h = 1.0f / *(float *)&fi;
}
#pragma code_seg()


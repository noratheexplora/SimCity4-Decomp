//@@block 0073D490
struct Z73D_0073D490 { char pad[0x18]; float *data; char pad2[0x38 - 0x1c]; int base; };
struct Q73D_0073D490 { char pad[0x28]; char c28; };
struct Y73D_0073D490 { char pad[0x14]; char c14; char p15[3]; float f18; char p1c[4]; Q73D_0073D490 *m20; };
struct C73D_0073D490 { char pad[0x24]; Z73D_0073D490 *m24; bool F(int idx, Y73D_0073D490 *y); };
#pragma code_seg(".text$0073D490")
bool C73D_0073D490::F(int idx, Y73D_0073D490 *y)
{
    if (y->c14 != y->m20->c28) {
        Z73D_0073D490 *z = m24;
        z->data[z->base + idx * 9 + 2] += y->f18 * 0.1f;
    }
    return false;
}
#pragma code_seg()

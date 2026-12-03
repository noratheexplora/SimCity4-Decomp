struct G104T_005F4960 { char pad[0xad]; bool flip; char p2[2]; unsigned timer; void F(unsigned d); };
#pragma code_seg(".text$005F4960")
void G104T_005F4960::F(unsigned d)
{
    timer += d;
    if (timer >= 500) {
        flip = !flip;
        timer = 0;
    }
}
#pragma code_seg()

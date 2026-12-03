struct G118Sub_00621680 { int d; void Rot621380(int rot, void *out); };
struct G118Out_00621680 { unsigned char b; char pad[3]; char s1[4]; char s2[4]; };
struct G118C_00621680 {
    unsigned char b; char pad[3];
    G118Sub_00621680 s4, s8;
    void F(int rot, G118Out_00621680 *out);
};
#pragma code_seg(".text$00621680")
void G118C_00621680::F(int rot, G118Out_00621680 *out)
{
    int r;
    unsigned char c = b;
    if (c == 0) r = 0;
    else if (c < 9) r = (c + rot * 2 - 1) % 8 + 1;
    else if (c < 0x19) r = (c + rot * 4 - 9) % 16 + 9;
    else r = c;
    out->b = (unsigned char)r;
    s4.Rot621380(rot, out->s1);
    s8.Rot621380(rot, out->s2);
}
#pragma code_seg()

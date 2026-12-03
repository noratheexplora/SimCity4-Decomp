struct Sub_006FA070_006FA240 { int x; };
struct G_006FA240_006FA240 {
    char pad[0x1a8]; Sub_006FA070_006FA240 s1a8; char pad2[0x1b4 - 0x1ac]; Sub_006FA070_006FA240 s1b4;
    void G006FA070_006FA240(Sub_006FA070_006FA240 *s, int a, int b, int c);  // 0x006FA070
    void M240(int a, int b);
    void M260(int a, int b);
};

#pragma code_seg(".text$006FA240")
void G_006FA240_006FA240::M240(int a, int b) { G006FA070_006FA240(&s1a8, a, 1, b); }
#pragma code_seg()

#pragma code_seg(".text$006FA260")
void G_006FA240_006FA240::M260(int a, int b) { G006FA070_006FA240(&s1b4, a, 0, b); }
#pragma code_seg()

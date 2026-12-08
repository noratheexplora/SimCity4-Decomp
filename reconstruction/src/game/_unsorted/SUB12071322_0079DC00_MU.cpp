struct G287_Img_0079DC00 {
 virtual void v0_0079DC00(); virtual void v1_0079DC00(); virtual void v2_0079DC00(); virtual void v3(); virtual void v4(); virtual void v5_0079DC00(); virtual void v6_0079DC00(); virtual void v7_0079DC00(); virtual void v8_0079DC00(); virtual void v9_0079DC00();
 virtual void v10_0079DC00(); virtual void v11_0079DC00(); virtual void v12_0079DC00(); virtual void v13_0079DC00(); virtual void v14_0079DC00(); virtual void v15_0079DC00(); virtual void v16_0079DC00(); virtual void v17_0079DC00(); virtual void v18_0079DC00(); virtual void v19_0079DC00();
 virtual void v20_0079DC00(); virtual void v21_0079DC00(); virtual void v22_0079DC00(); virtual void v23_0079DC00(); virtual void v24_0079DC00(); virtual void v25_0079DC00(); virtual void v26_0079DC00(); virtual void v27_0079DC00(); virtual void v28_0079DC00(); virtual void v29_0079DC00();
 virtual void v30_0079DC00(); virtual void v31_0079DC00(); virtual void v32_0079DC00(); virtual void v33_0079DC00();
 virtual int Bits(); virtual int Pitch(); };
#pragma code_seg(".text$0079DC00")
void G287_blend_0079DC00(G287_Img_0079DC00* img, int x, int y, unsigned c, int a)
{
    unsigned ia = 0x100 - a;
    unsigned* p = (unsigned*)((img->Pitch() * y) + img->Bits()) + x;
    unsigned d = *p;
    unsigned r = 0xff - ((0xff - (d >> 24)) * ia + 0x80 >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)(d >> 16) * ia + ((c >> 16) & 0xff) * a + 0x80) >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)(d >> 8) * ia + ((c >> 8) & 0xff) * a + 0x80) >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)d * ia + (c & 0xff) * a + 0x80) >> 8);
    *p = r;
}
#pragma code_seg()
// submitted: m3-a; model claude-opus-5-5
// fixes-bug: best draft stores *p before computing the third byte

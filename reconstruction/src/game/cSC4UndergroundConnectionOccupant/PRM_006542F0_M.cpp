struct G87_Mgr_006542F0 { virtual void v0_006542F0(); virtual void v1_006542F0(); virtual void v2_006542F0(); virtual void v3_006542F0(); virtual void v4_006542F0(); virtual void v5_006542F0(); virtual void v6_006542F0(); virtual void v7_006542F0(); virtual void v8_006542F0(); virtual void v9_006542F0(); virtual void v10_006542F0(); virtual void v11_006542F0(); virtual void v12_006542F0(); virtual void v13_006542F0(); virtual void v14_006542F0(); virtual void v15_006542F0(); virtual void v16_006542F0(); virtual void v17_006542F0(); virtual void v18_006542F0(); virtual void v19_006542F0(); virtual void v20_006542F0(); virtual void v21_006542F0(); virtual void v22_006542F0(); virtual void v23_006542F0(); virtual void v24_006542F0(); virtual void v25_006542F0(); virtual void v26_006542F0(); virtual void v27_006542F0(); virtual void v28_006542F0(); virtual void v29_006542F0(); virtual void v30_006542F0(); virtual void Notify_006542F0(void *p, int k); };
extern G87_Mgr_006542F0 *DAT_00b43dd0;
struct G87_O_006542F0 {
	virtual void w0_006542F0(); virtual void w1_006542F0(); virtual void w2_006542F0(); virtual void w3_006542F0(); virtual void w4_006542F0(); virtual void w5_006542F0(); virtual void w6_006542F0(); virtual void w7_006542F0(); virtual void w8_006542F0(); virtual void w9_006542F0(); virtual void w10_006542F0(); virtual void w11_006542F0(); virtual void w12_006542F0(); virtual void w13_006542F0(); virtual void w14_006542F0(); virtual void w15_006542F0(); virtual void w16_006542F0(); virtual void w17_006542F0(); virtual void w18_006542F0(); virtual void w19_006542F0(); virtual void w20_006542F0(); virtual void w21_006542F0(); virtual void w22_006542F0(); virtual void w23_006542F0(); virtual void w24_006542F0(); virtual void w25_006542F0(); virtual void w26_006542F0(); virtual void w27_006542F0(); virtual void w28_006542F0(); virtual void w29_006542F0(); virtual void w30_006542F0(); virtual void w31_006542F0(); virtual void w32_006542F0(); virtual void w33_006542F0(); virtual void w34_006542F0(); virtual void w35_006542F0(); virtual void w36_006542F0(); virtual void w37_006542F0(); virtual void w38_006542F0(); virtual void w39_006542F0(); virtual void w40_006542F0(); virtual void w41_006542F0(); virtual void Get_006542F0(void *a, void *b);
	char pad1[0x2b];
	unsigned char fl;
	char pad2[0xc];
	int *vb;
	char pad3[0x17c - 0x40];
	char flag; char pad4[3]; char d180[12]; char d18c[12];
	void Model_006542F0();
};
#pragma code_seg(".text$006542F0")
void G87_O_006542F0::Model_006542F0()
{
    if (!flag)
    {
        flag = 1;
        Get_006542F0(d180, d18c);
        if (fl & 2)
        {
            char *q = (char *)this + (*(int * volatile*)&vb)[1] + 0x3c;
            char * c_46 = q;
            char * c_9 = c_46;
            DAT_00b43dd0->Notify_006542F0(c_9, 3);
        }
    }
}
#pragma code_seg()

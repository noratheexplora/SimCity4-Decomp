extern "C" void* memmove(void*, const void*, unsigned);
extern "C" int atoi(const char*);
struct G287_Str_00812BA0 { char* p; void Erase(int a, int b); void Assign(const char* a, const char* b); };
struct G287_Strm_00812BA0 { virtual void v0_00812BA0(); virtual void v1_00812BA0(); virtual void v2_00812BA0(); virtual void v3(); virtual void v4(); virtual void v5_00812BA0(); virtual void v6_00812BA0(); virtual void v7_00812BA0(); virtual void v8_00812BA0(); virtual void v9_00812BA0();
 virtual void v10_00812BA0(); virtual void v11_00812BA0(); virtual void v12_00812BA0(); virtual void v13_00812BA0(); virtual void v14_00812BA0(); virtual void v15_00812BA0(); virtual void v16_00812BA0(); virtual void v17_00812BA0(); virtual void v18_00812BA0(); virtual void v19_00812BA0();
 virtual void v20_00812BA0(); virtual void v21_00812BA0(); virtual void v22_00812BA0(); virtual void v23_00812BA0(); virtual void v24_00812BA0(); virtual void v25_00812BA0();
 virtual bool Ready(int a); virtual void v27_00812BA0(); virtual void v28_00812BA0(); virtual void v29_00812BA0();
 virtual void v30_00812BA0(); virtual void v31_00812BA0(); virtual void v32_00812BA0(); virtual void v33_00812BA0(); virtual void v34_00812BA0(); virtual void v35_00812BA0(); virtual void v36_00812BA0(); virtual void v37_00812BA0(); virtual void v38_00812BA0(); virtual void v39_00812BA0();
 virtual void v40_00812BA0(); virtual void v41_00812BA0(); virtual void v42_00812BA0(); virtual void v43_00812BA0(); virtual void v44_00812BA0(); virtual void v45_00812BA0(); virtual void v46_00812BA0(); virtual void v47_00812BA0(); virtual void v48_00812BA0(); virtual void v49_00812BA0();
 virtual void v50_00812BA0(); virtual void v51_00812BA0(); virtual void v52_00812BA0(); virtual void v53_00812BA0(); virtual void v54_00812BA0(); virtual void v55_00812BA0(); virtual void v56_00812BA0(); virtual void v57_00812BA0(); virtual void v58_00812BA0(); virtual void v59_00812BA0();
 virtual void v60_00812BA0(); virtual void v61_00812BA0(); virtual void v62_00812BA0(); virtual void v63_00812BA0(); virtual void v64_00812BA0();
 virtual bool Read(char* buf, unsigned* n); };
struct G287_A_00812BA0 {
    char pad0[0x20]; int h20; char pad1[0x90-0x24]; G287_Strm_00812BA0 s90;
    char pad2[0x1f8-0x94]; G287_Str_00812BA0 str; char pad3[0x204-0x1fc]; char buf[0x800]; unsigned len;
    bool Parse(int* a, int* b, char* c);
};
#pragma code_seg(".text$00812BA0")
bool G287_A_00812BA0::Parse(int* a, int* b, char* c)
{
    bool found = false;
    unsigned n = len;
    *c = 0;
    for (;;)
    {
        if (n != 0)
        {
            int skip = 0;
            for (unsigned i = 0; i < len; i++)
            {
                if (buf[i] == '\n')
                {
                    found = true;
                    skip = i + 1;
                    int j;
                    for (j = i; j >= 0; --j)
                    {
                        char ch = buf[j];
                        if (ch != '\n' && ch != '\r' && ch != ' ')
                            break;
                        buf[j] = 0;
                    }
                    if (j < 0)
                        str.Erase(0, -1);
                    else
                        str.Assign(buf, buf + i);
                    break;
                }
            }
            if (len - skip != 0)
            {
                memmove(buf, buf + skip, len - skip);
                len -= skip;
            }
            else
                len = 0;
            if (found)
            {
                char sv = str.p[3];
                str.p[3] = 0;
                const char* cs = str.p;
                *b = atoi(cs);
                str.p[3] = sv;
                *a = *b / 100;
                *c = sv != '-';
                return true;
            }
        }
        n = 0x800 - len;
        if (!s90.Ready(h20) || !s90.Read(buf + len, &n))
            return false;
        len += n;
        if (found)
            return false;
    }
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5

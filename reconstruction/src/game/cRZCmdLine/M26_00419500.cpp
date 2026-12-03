// d26 draft batch: scalar deleting destructors
void __cdecl d26Del_5E5620(void *p);   // 0x5E5620
struct d26D00419500 { void Dtor_00419490(); d26D00419500 *Del_00419500(unsigned char f); };
struct d26D0041AAA0 { void Dtor_0041A0D0(); d26D0041AAA0 *Del_0041AAA0(unsigned char f); };
struct d26D0041DC00 { void Dtor_0041DA60(); d26D0041DC00 *Del_0041DC00(unsigned char f); };
struct d26D00420C00 { void Dtor_00420270(); d26D00420C00 *Del_00420C00(unsigned char f); };
struct d26D0042FAF0 { void Dtor_0042F950(); d26D0042FAF0 *Del_0042FAF0(unsigned char f); };
struct d26D0042FBB0 { void Dtor_00602BE0(); d26D0042FBB0 *Del_0042FBB0(unsigned char f); };
struct d26D00430CC0 { void Dtor_00430C60(); d26D00430CC0 *Del_00430CC0(unsigned char f); };

#pragma code_seg(".text$00419500")
d26D00419500 *d26D00419500::Del_00419500(unsigned char f)
{
    Dtor_00419490();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$0041AAA0")
d26D0041AAA0 *d26D0041AAA0::Del_0041AAA0(unsigned char f)
{
    Dtor_0041A0D0();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$0041DC00")
d26D0041DC00 *d26D0041DC00::Del_0041DC00(unsigned char f)
{
    Dtor_0041DA60();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$00420C00")
d26D00420C00 *d26D00420C00::Del_00420C00(unsigned char f)
{
    Dtor_00420270();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$0042FAF0")
d26D0042FAF0 *d26D0042FAF0::Del_0042FAF0(unsigned char f)
{
    Dtor_0042F950();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$0042FBB0")
d26D0042FBB0 *d26D0042FBB0::Del_0042FBB0(unsigned char f)
{
    Dtor_00602BE0();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}


#pragma code_seg(".text$00430CC0")
d26D00430CC0 *d26D00430CC0::Del_00430CC0(unsigned char f)
{
    Dtor_00430C60();
    if (f & 1)
        d26Del_5E5620(this);
    return this;
}

#pragma code_seg()

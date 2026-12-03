struct Q376s_00562F00 { virtual void v0_00562F00(); virtual void v1_00562F00(); virtual void v2_00562F00(); virtual void v3(); virtual void v4(); virtual void v5_00562F00(); virtual void v6_00562F00(); virtual void v7_00562F00(); virtual void v8_00562F00(); virtual void v9(); virtual void v10(); virtual void v11_00562F00(); virtual void v12(); virtual void v13_00562F00(); virtual void v14_00562F00(); virtual bool v15(); };
struct S376s_00562F00 { char pad[0x8c]; Q376s_00562F00 *a8c, *a90, *a94, *a98, *a9c; Q376s_00562F00 *a0; void F(bool on); };
#pragma code_seg(".text$00562F00")
void S376s_00562F00::F(bool on)
{
    Q376s_00562F00 *t = a0;
    if (on)
    {
        if (t)
        {
            if (!(t->v15()))
            {
                a0->v9();
            }
        }
        a8c = a8c;
        if (a8c)
        {
            a8c->v9();
        }
        if (a90)
        {
            a90->v9();
        }
        if (a94)
        {
            a94->v9();
        }
        if (a98)
        {
            a98->v9();
        }
    }
    else
    {
        if (t)
        {
            if (t->v15())
            {
                a0->v12();
            }
        }
        Q376s_00562F00 * c_30 = *(Q376s_00562F00 * volatile*)&a8c;
        if (c_30)
        {
            c_30->v10();
        }
        if (a90)
        {
            a90->v10();
        }
        if (a94)
        {
            a94->v10();
        }
        if (a98)
        {
            a98->v10();
        }
    }
}
#pragma code_seg()

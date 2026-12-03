//@@block 00486770
struct G223E_00486770 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void Redraw170();
    char pad[0x19c - 4];
    int f19c;
    char pad2[0x1b0 - 0x1a0];
    int f1b0;
    char pad3[0x1b8 - 0x1b4];
    char f1b8;
    char pad4[3];
    float f1bc, f1c0;
    int HitTest_00483DC0(int a, int b, unsigned c, char **o);
    void Sel_0047B100(char *o);
    void Redraw_0047E060();
    void Redraw_0047E870();
    char *Fnd_0047B420(int z);
    void Foundation_00485D60(char *o);
    void Add_00484850(int a, int b, unsigned c);
    void Fence_00484700(int a, int b, unsigned c);
    bool Am_0099BE0A();
    void Cap_0099BDFE();
    void Px_0047A8F0(char *o, int a, int b, float *x, float *y);
    bool F(int a, int b, unsigned c);
};
#pragma code_seg(".text$00486770")
bool G223E_00486770::F(int a, int b, unsigned c)
{
    char *o;
    char *oo;
    char ** a_19 = &o;
    int hit = HitTest_00483DC0(a, b, c, a_19);
    if (hit == 0)
    {
        if (f1b0)
        {
            Sel_0047B100(0);
            Redraw_0047E060();
            Redraw170();
        }
    }
    else
    {
        if (hit == 1)
        {
            if (!f19c)
            {
                if (f1b0)
                {
                    Sel_0047B100(0);
                    Redraw_0047E060();
                    Redraw170();
                }
            }
            else
            {
                Add_00484850(a, b, c);
            }
        }
        else
        {
            if (hit == 2)
            {
                if (f19c)
                {
                    return true;
                }
                Foundation_00485D60(Fnd_0047B420(0));
                Sel_0047B100(0);
            }
            else
            {
                if (hit == 3)
                {
                    if (!f19c)
                    {
                        if (f1b0)
                        {
                            Sel_0047B100(0);
                            Redraw_0047E870();
                        }
                    }
                    else
                    {
                        if (f19c == 8)
                        {
                            Fence_00484700(a, b, c);
                        }
                    }
                }
                else
                {
                    if (hit >= 100)
                    {
                        if (!f19c)
                        {
                            Sel_0047B100(o);
                            if (!(c & 2))
                            {
                                char k = *oo;
                                if (k == 0 || k == 4 || k == 1 || k == 2 || k == 7)
                                {
                                    f1b8 = 1;
                                    if (!Am_0099BE0A())
                                    {
                                        Cap_0099BDFE();
                                    }
                                    Px_0047A8F0(oo, a, b, &f1bc, &f1c0);
                                }
                                oo = o;
                            }
                            Redraw_0047E870();
                        }
                        else
                        {
                            Add_00484850(a, b, c);
                        }
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()

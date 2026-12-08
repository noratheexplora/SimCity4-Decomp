struct cRZRect { int l, t, r, b; int Width() const { return r - l; } };
class cSC4WinTertiaryMenuFrame {
public:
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
    virtual void InvalidateSelf();
    bool OnMouseMove(int x, int y, unsigned int modifiers);
    void SetHoverZone(int zone) {
        if (hoverZone != zone) {
            hoverZone = zone;
            flags |= 1;
            InvalidateSelf();
        }
    }
    char pad04[0xa8 - 4];
    cRZRect rc;
    char padb8[0xe0 - 0xb8];
    int scrollWidth;
    char pade4[0x108 - 0xe4];
    int topLimit;
    int pad10c;
    int bottomLimit;
    unsigned int flags;
    int pad118;
    int hoverZone;
};
#pragma code_seg(".text$0079AE90")
bool cSC4WinTertiaryMenuFrame::OnMouseMove(int x, int y, unsigned int modifiers)
{
    if (x < rc.r - scrollWidth - rc.l)
        SetHoverZone(0);
    else if (y < topLimit)
        SetHoverZone(1);
    else if (y > bottomLimit)
        SetHoverZone(2);
    else
        SetHoverZone(0);
    return true;
}
#pragma code_seg()
// submitted: wave6-d; model claude-opus-5-5
// fixes-bug: goto label before if(state==2): first branch wrongly sets state to 2

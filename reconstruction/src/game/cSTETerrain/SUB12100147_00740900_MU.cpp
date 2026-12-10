struct G170O_Rect_00740900 { int x1, y1, x2, y2; };
struct G170O_Cell_00740900 { char pad[0x22]; unsigned short lo:11; unsigned short dirty:1; };
struct G170O_T_00740900 {
  virtual void v0_00740900(); virtual void v1_00740900(); virtual void v2_00740900(); virtual void v3(); virtual void v4(); virtual void v5_00740900(); virtual void v6_00740900(); virtual void v7_00740900(); virtual void v8_00740900(); virtual void v9_00740900(); virtual void v10_00740900(); virtual void v11_00740900(); virtual void v12_00740900(); virtual void v13_00740900(); virtual void v14_00740900(); virtual void v15_00740900(); virtual void v16_00740900(); virtual void v17_00740900(); virtual void v18_00740900(); virtual void v19_00740900(); virtual void v20_00740900(); virtual void v21_00740900(); virtual void v22_00740900(); virtual void v23_00740900(); virtual void v24_00740900(); virtual void v25_00740900(); virtual void v26_00740900(); virtual void v27_00740900(); virtual void v28_00740900(); virtual void v29_00740900(); virtual void v30_00740900(); virtual void v31_00740900(); virtual void v32_00740900(); virtual void v33_00740900(); virtual void v34_00740900(); virtual void v35_00740900(); virtual void v36_00740900(); virtual void v37_00740900(); virtual void v38_00740900(); virtual void v39_00740900(); virtual void v40_00740900(); virtual void v41_00740900(); virtual void v42_00740900(); virtual void v43_00740900(); virtual void v44_00740900(); virtual void v45_00740900(); virtual void v46_00740900(); virtual void v47_00740900(); virtual void v48_00740900(); virtual void v49_00740900(); virtual void v50_00740900(); virtual void v51_00740900(); virtual void v52_00740900(); virtual void v53_00740900(); virtual void v54_00740900(); virtual void v55_00740900(); virtual void v56_00740900(); virtual void v57_00740900(); virtual void v58_00740900(); virtual void v59_00740900(); virtual void v60_00740900(); virtual void v61_00740900(); virtual void v62_00740900(); virtual void v63_00740900(); virtual void v64_00740900(); virtual void v65_00740900(); virtual void v66_00740900(); virtual void v67_00740900(); virtual void v68_00740900(); virtual void v69_00740900(); virtual void v70_00740900(); virtual void v71_00740900(); virtual void v72_00740900(); virtual void v73_00740900(); virtual void v74_00740900(); virtual void v75_00740900(); virtual void v76_00740900(); virtual void v77_00740900(); virtual void v78_00740900(); virtual void v79_00740900(); virtual void v80_00740900(); virtual void v81_00740900(); virtual void v82_00740900(); virtual void v83_00740900(); virtual void v84_00740900(); virtual void v85_00740900(); virtual void v86_00740900(); virtual void v87_00740900(); virtual void v88_00740900(); virtual void v89_00740900(); virtual void v90_00740900(); virtual void v91_00740900(); virtual void v92_00740900(); virtual void OnCell_00740900(int x, int y, int z);
  char pad[0x38 - 4]; int stride; char p2[0x6c - 0x3c]; G170O_Cell_00740900 *cells;
  void F00740900(G170O_Rect_00740900 *r);
};
#pragma code_seg(".text$00740900")
void G170O_T_00740900::F00740900(G170O_Rect_00740900 *r)
{
    for (int y = r->y1; y <= r->y2; y++)
    {
        int x = r->x1;
        int i = stride * y + x;
        for (; x <= r->x2; x++, i++)
        {
            if (cells[i].dirty)
            {
                OnCell_00740900(x, y, 0);
                cells[i].dirty = 0;
            }
        }
    }
}
#pragma code_seg()
// submitted: d1-a; model claude-fable-5-2

struct cSC4WinRegionView { char pad[0xe4]; void *sel; void ClearSelection(); void Release(void *p); };
#pragma code_seg(".text$007B5DB0")
void cSC4WinRegionView::ClearSelection()
{
    void *p = sel;
    sel = 0;
    if (p)
        Release(p);
}
#pragma code_seg()

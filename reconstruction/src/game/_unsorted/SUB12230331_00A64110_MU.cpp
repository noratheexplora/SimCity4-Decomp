struct cGZDrawContextRenderToHardware_00A64110 {
    unsigned references;
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c_00A64110();
    virtual void vfn_0x10_00A64110();
    virtual void vfn_0x14_00A64110();
    virtual void vfn_0x18_00A64110();
    virtual void vfn_0x1c_00A64110();
    virtual void vfn_0x20_00A64110();
    virtual void vfn_0x24_00A64110();
    virtual void vfn_0x28_00A64110();
    virtual void vfn_0x2c_00A64110();
    virtual void vfn_0x30_00A64110();
    virtual void vfn_0x34_00A64110();
    virtual void vfn_0x38_00A64110();
    virtual void vfn_0x3c_00A64110();
    virtual void vfn_0x40_00A64110();
    virtual void vfn_0x44_00A64110();
    virtual void vfn_0x48_00A64110();
    virtual void vfn_0x4c_00A64110();
    virtual void vfn_0x50_00A64110();
    virtual void vfn_0x54_00A64110();
    virtual void vfn_0x58_00A64110();
    virtual ~cGZDrawContextRenderToHardware_00A64110();
};
#pragma code_seg(".text$00A64110")
unsigned cGZDrawContextRenderToHardware_00A64110::Release()
{
    unsigned remaining = --references;
    if (!remaining)
        delete this;
    return remaining;
}
// submitted: noratheexplora; model GPT-6.3 Astra

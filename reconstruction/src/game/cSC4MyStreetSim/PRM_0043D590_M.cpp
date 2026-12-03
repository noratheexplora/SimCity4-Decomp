struct IR { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Mgr { void Free_005e5620(void *p); };
struct O {
	void * volatile vt0; int f4; void * volatile f8, * volatile fc, * volatile f10; char p0[0xb8-0x14]; void * volatile fb8; char p1[0x2b8-0xbc]; void * volatile f2b8; int f2bc; IR *f2c0;
	void Base_00429d90();
	O *Dtor(unsigned char flags);
};
extern char PTR_a85ed0[], PTR_a85e78[], PTR_a85e5c[], PTR_a85e4c[], PTR_a85d38[], PTR_a85d20[];
void Free_005e5620(void *);
#pragma code_seg(".text$0043D590")
O *O::Dtor(unsigned char flags)
{
    vt0 = PTR_a85ed0;
    f8 = PTR_a85e78;
    fc = PTR_a85e5c;
    f10 = PTR_a85e4c;
    fb8 = PTR_a85d38;
    f2b8 = PTR_a85d20;
    IR * c_4 = *(IR * volatile*)&f2c0;
    if (c_4)
    {
        c_4->v2();
    }
    Base_00429d90();
    if (flags & 1)
    {
        Free_005e5620(this);
    }
    return this;
}
#pragma code_seg()

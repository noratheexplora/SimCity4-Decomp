struct G129_P_006625F0 { virtual void v0(); virtual void v1(); virtual void AddRef(); };
struct G129_S_006625F0 {
    bool QI(unsigned id, void** pp);
};
#pragma code_seg(".text$006625F0")
bool G129_S_006625F0::QI(unsigned id, void** pp)
{
    {
        void* r;
        switch (id)
        {
            case 0x873b785a:
            if (!((char*)this - 8))
            {
                r = 0;
            }
            else
            {
                r = (void*)((char*)this + 4);
            }
            break;
            case 0x273b784c:
            r = ((char*)this - 8) ? (void*)this : 0;
            break;
            case 1:
            r = ((char*)this - 8) ? (void*)((char*)this + 4) : 0;
            break;
            default:
            *pp = 0;
            return false;
        }
        void**  c_10 = pp;
        *pp = r;
        if (r != 0)
        {
            ((G129_P_006625F0*)((char*)this - 8))->AddRef();
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006625F0
// cleaner: volatile removed (automatic)

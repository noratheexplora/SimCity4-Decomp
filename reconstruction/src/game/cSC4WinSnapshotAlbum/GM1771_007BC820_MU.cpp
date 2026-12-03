#include <list>
//@@block 007BC820
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct W_prmw_007BC820 { T v; W_prmw_007BC820() {} W_prmw_007BC820(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007BC820 &operator=(T x) { v = x; return *this; } };
struct W_7BC8_007BC820 { V4 V4 V1 V1 virtual void SetSel(unsigned, int); V1 virtual unsigned GetSel(); };
struct EB_7BC8_007BC820 { W_prmw_007BC820<int> x; };
struct ES_7BC8_007BC820 { char* b; char* e; char* c; int pad; void assign(char*, char*, void*); };
struct EL_7BC8_007BC820 : EB_7BC8_007BC820, ES_7BC8_007BC820 {};
struct N_7BC8_007BC820 { N_7BC8_007BC820* next; N_7BC8_007BC820* prev; W_prmw_007BC820<int> val; };
struct A_7BC8_007BC820 {
    char p0[0x24]; W_7BC8_007BC820* m24; char p28[0x54 - 0x28]; EL_7BC8_007BC820* vb; EL_7BC8_007BC820* ve; char p5c[0x64 - 0x5c];
    ES_7BC8_007BC820 str; std::list<int> lst;
    char SaveDescriptionOfFile_007BC820(); char RefreshGraphicList_007BC820(int); void set_image_count_text_007BC820(int, unsigned);
    char SetCurrentFile_007BC820(void*, int); bool set_to_no_image_file_007BC820(int);
    
    char GoToAlbum(unsigned idx);
};
#pragma code_seg(".text$007BC820")
//<<
char A_7BC8_007BC820::GoToAlbum(unsigned idx)
{
    if (idx < (unsigned)(ve - vb))
    {
        SaveDescriptionOfFile_007BC820();
        if (m24->GetSel() != idx)
            m24->SetSel(idx, 0);
        ES_7BC8_007BC820 *s = &vb[idx];
        if (s != &str)
        {
            int tag;
            str.assign(s->b, s->e, &tag);
        }
        RefreshGraphicList_007BC820(0);
        if (lst.size() != 0)
        {
            set_image_count_text_007BC820(0, lst.size());
            SetCurrentFile_007BC820(&lst.front(), 0);
        }
        else
        {
            set_to_no_image_file_007BC820(1);
        }
        return 1;
    }
    return 0;
}
//>>
#pragma code_seg()

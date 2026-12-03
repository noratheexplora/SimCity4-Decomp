//@@block 00461620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
void FUN_0090cf63_00461620(void*);
template <class T> struct W_prmw_00461620 { T v; W_prmw_00461620() {} W_prmw_00461620(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00461620 &operator=(T x) { v = x; return *this; } };
struct Stream_00461620 { V4 virtual void f4_00461620(char*); virtual void f5(char*); V1 virtual void f7(unsigned short*); virtual void f8(void*); virtual void f9(void*); V1 V1 virtual void f12(void*); };
struct Row_00461620 { char* b; char* e; char* c; void FUN_004618e0(char*, uint, char*); };
struct Tmp_00461620 { char* b; char* e; char* c; void FUN_0045bb10(char*); };
struct Rows_00461620 { Row_00461620* b; Row_00461620* e; Row_00461620* c; void FUN_00461120(int, Tmp_00461620*); };
void FUN_005d9fa0_00461620(Stream_00461620*, void*);
char* FUN_00407a50_00461620(char*, char*, char*);
struct Grid_00461620 {
    int _0; char m4[8]; int mc; int m10; int m14; W_prmw_00461620<int> m18; int m1c; int m20; int m24; int m28; int m2c; int m30; Rows_00461620 m34;
    bool Read(Stream_00461620* s);
};
#pragma code_seg(".text$00461620")
bool Grid_00461620::Read(Stream_00461620* s)
{
    char *b;
    Tmp_00461620 t;
    char fill;
    int i;
    char *a_65;
    unsigned short ver;
    {
        unsigned short* a_222 = &ver;
        s->f7(a_222);
        if (ver != 1)
        {
            return false;
        }
    }
    FUN_005d9fa0_00461620(s, m4);
    {
        void* a_265 = &mc;
        s->f9(a_265);
    }
    s->f9(&m10);
    s->f8(&m14);
    Stream_00461620* c_48 = s;
    c_48->f8(&m18);
    int* pc = &m1c;
    s->f8(pc);
    {
        int* pw = &m20;
        s->f8(pw);
        s->f12(&m24);
        Stream_00461620* c_251 = s;
        c_251->f12(&m28);
        void* a_21 = &m2c;
        c_251->f12(a_21);
        c_251->f12(&m30);
        i = *pc;
        {
            char al;
            a_65 = &al;
        }
        t.FUN_0045bb10(a_65);
        Rows_00461620* rows = &m34;
        {
            Rows_00461620* c_193 = rows;
            c_193->FUN_00461120(i, &t);
        }
        if (t.b != 0)
        {
            FUN_0090cf63_00461620(t.b);
        }
        int i_s1 = 0;
        if (*pc > 0)
        {
            int off = 0;
            do
            {
                Row_00461620* r = (Row_00461620*)((char*)rows->b + off);
                fill = 0;
                char* e = r->e;
                {
                    uint w = *pw;
                    b = r->b;
                    if (w < (uint)(e - b))
                    {
                        r->e = FUN_00407a50_00461620(e, e, b + w);
                    }
                    else
                    {
                        r->FUN_004618e0(e, (b - e) + w, &fill);
                    }
                }
                int j = 0;
                int* c_1997 = pw;
                if (j < *c_1997)
                {
                    do
                    {
                        c_251->f5(((Row_00461620*)((char*)rows->b + off))->b + j);
                        j++;
                    }
                    while (j < *c_1997);
                }
                i_s1++;
                off += 0xc;
            }
            while (i_s1 < *pc);
        }
    }
    return true;
}
#pragma code_seg()

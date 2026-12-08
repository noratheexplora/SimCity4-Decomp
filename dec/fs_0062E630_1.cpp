// flags: eh
//@@block 0062E630
#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D16(a) D4(a##0) D4(a##1) D4(a##2) D4(a##3)
struct S62E630 {
    D16(a) D1(b)
    virtual void g17(float, float, float *);
    float F(float a, float b);
};
#pragma code_seg(".text$0062E630")
inline const float &mn62E630(const float &a, const float &b) { return b < a ? b : a; }
float S62E630::F(float a, float b) {
    float buf[4];
    g17(a, b, buf);
    return mn62E630(mn62E630(buf[0], buf[1]), mn62E630(buf[2], buf[3]));
}
#pragma code_seg()




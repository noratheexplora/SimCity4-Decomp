//@@block 0067AC60
extern "C" {
int __cdecl isspace(int);
int __cdecl isdigit(int);
int __cdecl isalpha(int);
int __cdecl isalnum(int);
double __cdecl sqrt(double);
double __cdecl exp(double);
double __cdecl log(double);
double __cdecl fabs(double);
double __cdecl sin(double);
double __cdecl cos(double);
double __cdecl tan(double);
double __cdecl asin(double);
double __cdecl acos(double);
double __cdecl atan(double);
double __cdecl atan2(double, double);
double __cdecl pow(double, double);
double __cdecl floor(double);
double __cdecl ceil(double);
}
int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
#pragma intrinsic(sqrt, exp, log, fabs, sin, cos, tan, asin, acos, atan, atan2, pow)
void __cdecl RZFree(void* p);                       // 0x90cf63
extern void* cRZString_vtable[];
struct StrData { char* b; char* e; char* c; };
bool __cdecl operator==(const StrData& s, const char* t);   // 0x418a40
struct cRZString {
    void** vt;
    StrData s;
    int refCount;
    cRZString(const char* p, unsigned int n);       // 0x44abe0
    void Destroy();                                 // 0x414250 (~cRZString)
    const char* ToChar();                           // 0x9d7e63
    __forceinline void Free() { vt = cRZString_vtable; if (s.b) RZFree(s.b); }
};
struct ParseError { char text[0x1c]; ParseError(const ParseError& o); };
ParseError __cdecl MakeParseError(const char* fmt, ...);    // 0x67a250
double __cdecl EvalParentheses(const char** p);             // 0x67ac30
void __cdecl EvalTwoArgs(const char** p, double* a, double* b);   // 0x67bae0
double __cdecl EvalPositiveConstant(const char** p);        // 0x679da0
extern float gPi;                                           // 0xb0d09c
#pragma code_seg(".text$0067AC60")
double __cdecl EvalSignedNumber(const char** p)
{
    while (isspace(**p))
        ++*p;
    if (!isdigit(**p) && **p != '.') {
        char c = **p;
        if (c == '(')
            return EvalParentheses(p);
        if (isalpha(c)) {
        const char* start = *p;
        ++*p;
        for (;;) {
            char ch = **p;
            if (!isalnum(ch) && ch != '_')
                break;
            ++*p;
        }
        cRZString name(start, *p - start);
        double r;
        if (name.s.e - name.s.b == 2 && memcmp(name.s.b, "pi", 2) == 0) {
            r = gPi;
            name.Free();
            return r;
        }
        if (name.s == "e") {
            r = exp(1.0);
            name.Free();
            return r;
        }
        if (name.s == "sqrt") {
            r = sqrt(EvalParentheses(p));
            name.Free();
            return r;
        }
        if (name.s == "exp") {
            r = exp(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "log") {
            r = log(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "abs") {
            r = fabs(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "sin") {
            r = sin(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "cos") {
            r = cos(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "tan") {
            r = tan(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "asin") {
            r = asin(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "acos") {
            r = acos(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "atan") {
            r = atan(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "sind") {
            r = EvalParentheses(p);
            name.Destroy();
            return sin(r * 0.017453292f);
        }
        if (name.s == "cosd") {
            r = EvalParentheses(p);
            name.Destroy();
            return cos(r * 0.017453292f);
        }
        if (name.s == "tand") {
            r = EvalParentheses(p);
            name.Destroy();
            return tan(r * 0.017453292f);
        }
        if (name.s == "dasin") {
            r = asin(EvalParentheses(p));
            name.Destroy();
            return r * 57.29578f;
        }
        if (name.s == "dacos") {
            r = acos(EvalParentheses(p));
            name.Destroy();
            return r * 57.29578f;
        }
        if (name.s == "datan") {
            r = atan(EvalParentheses(p));
            name.Destroy();
            return r * 57.29578f;
        }
        if (name.s == "floor") {
            r = floor(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "ceil") {
            r = ceil(EvalParentheses(p));
            name.Destroy();
            return r;
        }
        if (name.s == "sqr") {
            r = EvalParentheses(p);
            name.Destroy();
            return r * r;
        }
        if (name.s == "pow") {
            double x, y;
            EvalTwoArgs(p, &x, &y);
            r = pow(x, y);
            name.Destroy();
            return r;
        }
        if (name.s == "atan2") {
            double a, b;
            EvalTwoArgs(p, &a, &b);
            r = atan2(a, b);
            name.Destroy();
            return r;
        }
        if (name.s == "datan2") {
            double a, b;
            EvalTwoArgs(p, &a, &b);
            r = atan2(a, b) * 57.29578f;
            name.Destroy();
            return r;
        }
        throw MakeParseError("Unknown function '%s'", name.ToChar());
        }
        throw MakeParseError("Bad numerical expression");
    }
    return EvalPositiveConstant(p);
}
#pragma code_seg()
// submitted: wave19-c; model claude-opus-5-5
// fixes-bug: best draft returns an uninitialised value for pow (code after return), returns r without computing atan2 for datan2, treats the deg/rad factors as int globals (fild) instead of float constants, and has unreachable cleanup after return
// improves: 0067AC60

extern "C" int __cdecl isspace(int c);
float __cdecl G128P_0067AC60(const char **p);
float __cdecl G128F_0067B360(const char **p);
#pragma code_seg(".text$0067B360")
float __cdecl G128F_0067B360(const char **p)
{
    for (;;) {
        if (isspace(**p)) { ++*p; continue; }
        switch (**p) {
        case '+':
            ++*p;
            continue;
        case '-':
            ++*p;
            return -G128F_0067B360(p);
        }
        return G128P_0067AC60(p);
    }
}
#pragma code_seg()

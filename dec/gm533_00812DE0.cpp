extern "C" {
    unsigned int strlen(const char*);
    int strcmp(const char*, const char*);
    char* strcpy(char*, const char*);
    char* strcat(char*, const char*);
    char* strchr(const char*, int);
    char* strrchr(const char*, int);
    char* strstr(const char*, const char*);
    int strncmp(const char*, const char*, unsigned int);
    int strncasecmp(const char*, const char*, unsigned int);
}
#pragma intrinsic(strlen, strcmp, strcpy, strcat)

struct cRZString_gm533 {
    char body[20];
    cRZString_gm533(const char*) throw();
    ~cRZString_gm533() throw();
    void assign(const cRZString_gm533&) throw();
};
struct FtpEntry_gm533 {
    cRZString_gm533 name;
    int type;
};
extern "C" char* FUN_00811fc0(char*);

#define SETNAME(s, t) { { cRZString_gm533 tmp(s); e.name.assign(tmp); } e.type = t; return true; }

#pragma code_seg(".text$00812DE0")
bool __stdcall FUN_00812de0(char* line, FtpEntry_gm533& e, int fmt)
{
    char* p;
    char* q;
    char* r;
    char* a;
    int i;
    int n;
    int len;
    char hasExt;
    char ext[4];
    char base[12];
    char full[16];

    try {
        switch (fmt) {
        case 0x12d:
        case 0x132:
        case 0x134:
            if (strstr(line, "<DIR>") == 0 && strstr(line, "<dir>") == 0) {
                p = strchr(line, ' ');
                if (p != 0) *p = 0;
                if (*line != 0) SETNAME(line, 8)
            } else {
                p = strchr(line, ' ');
                if (p != 0) *p = 0;
                if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) SETNAME(line, 4)
            }
            break;
        case 0x13b:
            if (strncmp(line, "d    ", 5) == 0) {
                p = strstr(line, "d    ");
                p = p + 0x33;
                SETNAME(p, 4)
            } else {
                p = strstr(line, "     ");
                p = p + 0x33;
                SETNAME(p, 8)
            }
            break;
        case 0x13d:
            if (strstr(line, "<DIR>") == 0 && strstr(line, "<dir>") == 0) {
                p = strchr(line, ' ');
                if (p != 0) *p = 0;
                if (*line != 0) {
                    hasExt = 0;
                    i = 0;
                    n = 0;
                    for (i = 0; i <= 7; i++) {
                        char c = line[i];
                        if (c != ' ') {
                            base[i] = c;
                            n = i + 1;
                        }
                    }
                    base[n] = 0;
                    for (i = 9; i <= 0xb; i++) {
                        char c = line[i];
                        if (c != ' ') {
                            ext[i - 9] = c;
                            hasExt = 1;
                        } else {
                            ext[i - 9] = 0;
                        }
                    }
                    strcpy(full, base);
                    if (hasExt != 0) {
                        strcat(full, ".");
                        strcat(full, ext);
                    }
                    SETNAME(full, 8)
                }
            } else {
                p = strchr(line, ' ');
                if (p != 0) *p = 0;
                if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) SETNAME(line, 4)
            }
            break;
        case 0x13a:
            if (line[8] == '-') return FUN_00812de0(line, e, 0x136);
            if (strstr(line, "<DIR>") != 0) {
                p = strstr(line, "<DIR>");
                p = strrchr(p, ' ');
                if (p != 0) {
                    p = p + 1;
                    if (strcmp(p, ".") != 0 && strcmp(p, "..") != 0) SETNAME(p, 4)
                }
            } else {
                p = strrchr(line, ' ');
                if (p != 0) {
                    p = p + 1;
                    SETNAME(p, 8)
                }
            }
            break;
        case 0x139:
            q = strchr(line, ' ');
            if (q != 0) *q = 0;
            if (line[strlen(line) - 1] != '/' && line[strlen(line) - 1] != '\\') SETNAME(line, 8)
            line[strlen(line) - 1] = 0;
            if (strcmp(line, ".") != 0 && strcmp(line, "..") != 0) SETNAME(line, 4)
            break;
        case 0x130:
            line[0x12] = 0;
            while (strlen(line) > 1 && line[strlen(line) - 1] == ' ') {
                line[strlen(line) - 1] = 0;
            }
            q = strchr(line, ' ');
            if (q != 0) {
                *q = '.';
                q = q + 1;
                for (r = q; *r != 0 && *r == ' '; r++) {
                }
                if (*r != 0 && r != q) strcpy(q, r);
            }
            if (*q != 0 && *q != ' ' && *q != '\t') SETNAME(line, 8)
            break;
        case 0x137:
        case 0x138:
            if (*line != ' ') {
                q = strchr(line, ';');
                if (q != 0) {
                    *q = 0;
                    if (strlen(line) > 4 && strcmp(line + strlen(line) - 4, ".DIR") == 0) {
                        line[strlen(line) - 4] = 0;
                        SETNAME(line, 4)
                    }
                    *q = ';';
                    q = strchr(line, ' ');
                    if (q != 0) *q = 0;
                    q = strchr(line, '\t');
                    if (q != 0) *q = 0;
                    SETNAME(line, 8)
                }
            }
            break;
        case 0x12e:
            line[0x1e] = 0;
            q = FUN_00811fc0(line);
            if (strncasecmp(line, "<dir>", 5) == 0) {
                if (strcmp(q, ".") != 0 && strcmp(q, "..") != 0) SETNAME(q, 4)
            } else {
                SETNAME(q, 8)
            }
            break;
        case 0x12f:
            q = FUN_00811fc0(line);
            if (strstr(line, " DIR ") == 0 && strstr(line, "<dir>") == 0) SETNAME(q, 8)
            if (strcmp(q, ".") != 0 && strcmp(q, "..") != 0) SETNAME(q, 4)
            break;
        case 0x131:
            if (strstr(line, "Disk size") == 0) {
                line[0xd] = 0;
                len = 0xd;
                while (len = strlen(line), len > 0 && line[len - 1] == ' ') {
                    line[len - 1] = 0;
                }
                if (*line != 0) {
                    if (line[strlen(line) - 1] != '/' && line[strlen(line) - 1] != '\\') SETNAME(line, 8)
                    line[strlen(line) - 1] = 0;
                    if (strcmp(line, ".") != 0) SETNAME(line, 4)
                }
                p = line + 0x29;
                len = 0xd;
                p[0xd] = 0;
                while (len = strlen(p), len > 0 && p[len - 1] == ' ') {
                    p[len - 1] = 0;
                }
                if (*p != 0) {
                    if (p[strlen(p) - 1] != '/' && p[strlen(p) - 1] != '\\') SETNAME(p, 8)
                    p[strlen(p) - 1] = 0;
                    if (strcmp(p, ".") != 0 && strcmp(p, "..") != 0) SETNAME(p, 4)
                }
            }
            break;
        default:
            p = FUN_00811fc0(line);
            {
                char* s = p;
                if (strchr("dl", *line) != 0) {
                    if (s[strlen(s) - 1] == '/' || s[strlen(s) - 1] == '\\') {
                        s[strlen(s) - 1] = 0;
                    }
                    if (*line == 'l') {
                        a = strstr(line, " ->");
                        if (a != 0) {
                            *a = 0;
                            p = FUN_00811fc0(line);
                            SETNAME(p, 4)
                        }
                    } else {
                        if (strcmp(s, ".") != 0 && strcmp(s, "..") != 0) SETNAME(s, 4)
                    }
                } else {
                    if (fmt == 0x133 || strchr("-f", *line) != 0) SETNAME(s, 8)
                }
            }
            break;
        }
    } catch (...) {
    }
    return false;
}
#pragma code_seg()


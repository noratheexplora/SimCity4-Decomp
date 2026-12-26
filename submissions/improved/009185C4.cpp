// flags: o1
// Path helpers: full path of a (possibly relative) path, like _fullpath.
#include <string.h>
#include <stdlib.h>
#include <direct.h>

bool RZIsPathSeparator(char c);   // 0x005F8FE0
bool RZIsAsciiLetter(char c);     // 0x00917AE0
char *RZJoinPath(char *dest, const char *path, int maxLength, const char *base);   // 0x00917E7C

inline char RZToUpper(char c)
{
    return c >= 'a' ? c - 0x20 : c;
}

#pragma code_seg(".text$009185C4")
char *RZFullPath(char *dest, const char *path, int maxLength)
{
    const char *source = path;
    bool haveBase = true;
    char base[0x209];
    int drive;
    int letter = (unsigned char)*source;
    if ((char)letter && source[1] && RZIsPathSeparator((char)letter) && RZIsPathSeparator(source[1]))
    {
        base[0] = '\\';
        base[1] = '\\';
        base[2] = 0;
        source += 2;
    }
    else
    {
        if ((char)letter && source[1] && source[1] == ':' && RZIsAsciiLetter((char)letter))
        {
            letter = RZToUpper((char)letter);
            drive = letter - 0x40;
            source += 2;
        }
        else
        {
            drive = _getdrive();
            if (drive)
                letter = drive + 0x40;
            else
                letter = 'C';
        }
        if (RZIsPathSeparator(*source))
        {
            base[0] = (char)letter;
            base[1] = ':';
            base[2] = '\\';
            base[3] = 0;
            source++;
        }
        else if (_getdcwd(drive, base, sizeof(base)))
        {
            char *end = base + strlen(base);
            if (!RZIsPathSeparator(end[-1]))
            {
                end[0] = '\\';
                end[1] = 0;
            }
        }
        else
        {
            haveBase = false;
        }
    }
    return haveBase ? RZJoinPath(dest, source, maxLength, base) : 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009185C4

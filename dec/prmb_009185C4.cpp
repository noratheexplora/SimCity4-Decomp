// flags: o1
// Path helpers: full path of a (possibly relative) path, like _fullpath.
#include <string.h>
#include <stdlib.h>
#include <direct.h>

unsigned RZIsPathSeparator(char c);   // 0x005F8FE0
bool RZIsAsciiLetter(char c);     // 0x00917AE0
char *RZJoinPath(char *dest, const char *path, int maxLength, const char *base);   // 0x00917E7C (near miss file)

#pragma code_seg(".text$009185C4")
char *RZFullPath(char *dest, const char *path, int maxLength)
{
    char buf[0x209];
    int drive;
    int letter = *path;
    if (letter)
    {
        if (path[1] != 0 && RZIsPathSeparator(letter) && RZIsPathSeparator(path[1]))
        {
            buf[0] = 0x5C;
            buf[1] = 0x5C;
            buf[2] = 0;
            path += 2;
            goto join;
        }
        if (path[1] == ':' && RZIsAsciiLetter(letter))
        {
            int up = (char)letter;
            if ((char)letter >= 'a')
            {
                up -= 0x20;
            }
            letter = (char)up;
            drive = letter - 0x40;
            path += 2;
            goto haveDrive;
        }
    }
    drive = _getdrive();
    if (drive)
    {
        letter = drive + 0x40;
    }
    else
    {
        letter = 'C';
    }
    haveDrive:
    if (RZIsPathSeparator(*path))
    {
        buf[0] = (char)letter;
        buf[1] = ':';
        buf[2] = 0x5C;
        buf[3] = 0;
        path++;
    }
    else
    {
        if (!_getdcwd(drive, buf, 0x209))
        {
            return 0;
        }
        char *p = buf + strlen(buf);
        char sep = RZIsPathSeparator(p[-1]);
        if (!sep)
        {
            p[0] = 0x5C;
            p[1] = sep;
        }
    }
    join:
    const char * c_95 = path;
    return RZJoinPath(dest, c_95, maxLength, buf);
}
#pragma code_seg()

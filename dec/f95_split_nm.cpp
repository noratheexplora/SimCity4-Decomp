// flags: o1
// Path splitting (0x917BCB): _splitpath-like drive/dir/name/ext.
#include <string.h>
#include "gzcom.h"

bool RZIsPathSeparator(char c);   // 0x005F8FE0

#pragma code_seg(".text$00917BCB")
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext)
{
	const char *dot = 0;
	const char *p = path;
	if (strlen(p) >= 1 && p[1] == ':')
	{
		if (drive)
		{
			strncpy(drive, p, 2);
			drive[2] = 0;
		}
		p += 2;
	}
	else if (drive)
		drive[0] = 0;
	const char *lastSep = 0;
	const char *q = p;
	const uint32_t maxLen = 0xFF;
	if (*q)
	{
		char c = *q;
		do
		{
			if (RZIsPathSeparator(c))
				lastSep = q + 1;
			else if (c == '.')
				dot = q;
			q++;
			c = *q;
		} while (c);
		if (lastSep)
		{
			if (dir)
			{
				uint32_t n = lastSep - p;
				if (n >= maxLen)
					n = maxLen;
				strncpy(dir, p, n);
				dir[n] = 0;
			}
			p = lastSep;
		}
		else if (dir)
			dir[0] = 0;
	}
	else if (dir)
		dir[0] = 0;
	if (dot && dot >= p)
	{
		if (name)
		{
			uint32_t n = dot - p;
			if (n >= maxLen)
				n = maxLen;
			strncpy(name, p, n);
			name[n] = 0;
		}
		if (ext)
		{
			uint32_t n = q - dot;
			if (n >= maxLen)
				n = maxLen;
			strncpy(ext, dot, n);
			ext[n] = 0;
		}
	}
	else
	{
		if (name)
		{
			uint32_t n = q - p;
			if (n >= maxLen)
				n = maxLen;
			strncpy(name, p, n);
			name[n] = 0;
		}
		if (ext)
			ext[0] = 0;
	}
}
#pragma code_seg()

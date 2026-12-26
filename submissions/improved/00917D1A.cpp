// flags: o1
// RZSplitPath (0x00917D1A): walks the path backwards and stores each
// component, with a trailing backslash, in parts[0], parts[1], ...
// (*count in: capacity, out: number of parts). Not exact yet: the original places the block of the separator arm
// between the two outcomes of the last test in the loop; everything else is the same.
#include <string.h>

bool RZIsPathSeparator(char c);   // 0x005F8FE0

#pragma code_seg(".text$00917D1A")
bool RZSplitPath(const char *path, char (*parts)[260], int *count)
{
	int length = strlen(path);
	if (length > 0)
	{
		int n = 0;
		int len = length - 1;
		int end = len;
		int i = length - 1;
		if (RZIsPathSeparator(path[i]))
			i--;
		for (; i >= 0; i--)
		{
			if (*count <= n + 1)
				break;
			if (!RZIsPathSeparator(path[i]))
			{
				if (i != 0)
					continue;
				strncpy(parts[n], path, end);
				end = 0;
			}
			else
			{
				len -= i;
				strncpy(parts[n], path + i + 1, len);
				end = i;
			}
			if (len <= 0 || len >= 0xff)
				goto fail;
			if (RZIsPathSeparator(parts[n][len - 1]))
				parts[n][len] = 0;
			else
			{
				parts[n][len] = '\\';
				parts[n][len + 1] = 0;
			}
			n++;
			len = end;
		}
		if (len > 0 && *count > n)
		{
			if (len >= 0xff)
				goto fail;
			strncpy(parts[n], path, end);
			if (RZIsPathSeparator(parts[n][end - 1]))
				parts[n][end] = 0;
			else
			{
				parts[n][end] = '\\';
				parts[n][end + 1] = 0;
			}
			n++;
		}
		*count = n;
		return true;
	}
fail:
	*count = 0;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00917D1A

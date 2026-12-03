// flags: o1
// Thai character classification of the text layout code (inferred names).
#include "gzcom.h"

struct cThaiClassifier
{
	int Classify(unsigned short c);                                  // 0x008963C9
};

#pragma code_seg(".text$008963C9")
int cThaiClassifier::Classify(unsigned short c)
{
	if (c >= 0xe0d && c <= 0xe4d)
	{
		switch (c)
		{
		case 0xe0d:
			return 1;
		case 0xe31:
			return 1;
		case 0xe33:
			return 1;
		case 0xe34:
		case 0xe35:
		case 0xe36:
		case 0xe37:
		case 0xe47:
		case 0xe4d:
			return 1;
		case 0xe48:
		case 0xe49:
		case 0xe4a:
		case 0xe4b:
		case 0xe4c:
			return 3;
		}
	}
	return 0;
}

#pragma code_seg()

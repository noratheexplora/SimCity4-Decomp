#include <string.h>
// Miles DLS articulation parse (names inferred): reads the connection records of one
// region into two default-filled value tables, then packs them into the voice setup.
extern char DAT_00b10c70;            // default table (address stored in a value slot)
extern char DAT_00b50958;            // output mode
extern short DAT_00b50b10[][4];      // per-channel-count pan offsets

struct sArtRec
{
	const char *cursor;   // +0x00
	int id;               // +0x04
	int value;            // +0x08
	int scaled;           // +0x0C
	int extra;            // +0x10
};
int __cdecl NextArtRecord(sArtRec *rec);   // 0x00870F90

struct sArtSetup
{
	short w00;            // +0x00
	char b02;             // +0x02
	char channels;        // +0x03
	short w04, w06;       // +0x04
	char b08, b09, b0a, b0b, b0c, b0d, b0e, b0f;
	char b10, b11, b12, b13, b14, b15, b16;
	char layerCount;      // +0x17
	short flags;          // +0x18
	char b1a, b1b, b1c, b1d, b1e, b1f;
	int i20, i24, i28, i2c, i30;
	int layerScaled[4];   // +0x34
	int layerExtra[4];    // +0x44
	short w54, w56;
	int i58, i5c, i60, i64, i68, i6c, i70, i74;
	int i78;
	int modScaled[4];     // +0x7C
	short modExtra[4];    // +0x8C
	short pan[4];         // +0x94
	const char *cursor;   // +0x9C
};

#pragma code_seg(".text$0086DC50")
int __cdecl ParseArticulation(const char **data, sArtSetup *out)
{
	int result;
	sArtRec rec;
	int ofs[4] = {0};
	int val[0x26];
	int val2[0x28];
	int scaled[0x26];
	int scaled2[0x28];
	int i;

	rec.cursor = *data;
	out->cursor = rec.cursor;
	memset(scaled, 0, sizeof(scaled));
	memset(scaled2, 0, sizeof(scaled2));
	for (i = 0; i < 4; i++)
	{
		out->modScaled[i] = 0;
		out->modExtra[i] = 0;
	}
	val[1] = 0;
	val[2] = 0x7f;
	val[3] = 0;
	val[4] = 0x7f;
	val[6] = 0;
	val[7] = 0x3c;
	val[8] = -1;
	val[9] = 1;
	val[10] = 0;
	val[12] = 0x40;
	val[13] = 0;
	val[14] = 0x7f;
	val[15] = 0;
	val[16] = 0;
	val[17] = 0;
	val[18] = 0;
	val[19] = 0;
	out->layerCount = 0;
	val[23] = 0;
	val[25] = (int)&DAT_00b10c70;
	val[26] = -1;
	val[28] = 0x7f;
	val[29] = 0;
	val[30] = 0;
	val[31] = 0;
	val[32] = 0;
	val[33] = 0;
	val[34] = 0;
	val[35] = 0;
	val[36] = 0;
	val[37] = 1;
	val2[0] = 0;
	val2[2] = 1;
	val2[4] = 0x5622;
	val2[5] = 0;
	val2[6] = -1;
	val2[7] = -1;
	val2[8] = 0;
	val2[0x1c] = 0;
	val2[9] = 0;
	val2[0x1d] = 0;
	val2[0x14] = 0;
	val2[0x1e] = 0;
	val2[0x15] = 0;
	val2[0x1f] = 0;
	val2[0x20] = 10;
	val2[0xc] = 0;
	val2[0x21] = 0;
	result = 0;
	while (NextArtRecord(&rec))
	{
		int id = rec.id;
		if (id < 0x26)
		{
			val[id] = rec.value;
			scaled[id] = rec.scaled;
			if (id == 0x14)
			{
				out->layerScaled[out->layerCount] = rec.scaled;
				out->layerExtra[out->layerCount] = rec.extra;
				out->layerCount++;
			}
		}
		else if (id >= 0x80 && id < 0xa8)
		{
			val2[id - 0x80] = rec.value;
			scaled2[id - 0x80] = rec.scaled;
			if (id == 0x98)
			{
				out->modScaled[0] = rec.scaled;
				out->modExtra[0] = (short)rec.extra;
			}
			else if (id == 0x99)
			{
				out->modScaled[1] = rec.scaled;
				out->modExtra[1] = (short)rec.extra;
			}
			else if (id == 0x9a)
			{
				out->modScaled[2] = rec.scaled;
				out->modExtra[2] = (short)rec.extra;
			}
			else if (id == 0x9b)
			{
				out->modScaled[3] = rec.scaled;
				out->modExtra[3] = (short)rec.extra;
			}
		}
		else if (id == 0xfe)
		{
			result = 1;
			break;
		}
	}
	out->b08 = (char)val[1];
	out->b09 = (char)val[2];
	out->b0a = (char)val[3];
	out->b0b = (char)val[4];
	out->b0c = (char)val[6];
	out->b0d = (char)val[7];
	out->b0e = (char)val[8];
	out->b0f = (char)val[9];
	out->b10 = (char)val[10];
	out->b11 = (char)val[12];
	out->b12 = (char)val[13];
	out->b14 = (char)val[14];
	out->b15 = (char)val[15];
	out->w04 = (short)val[16];
	out->w06 = (short)val[17];
	out->i20 = scaled[18] + val[18];
	out->b16 = (char)val[19];
	out->i24 = scaled[23] + val[23];
	out->i28 = scaled[25] + val[25];
	out->i78 = val[26];
	out->b1a = (char)val[28];
	out->i2c = scaled[29] + val[29];
	out->b1b = (char)val[30];
	out->b1c = (char)val[31];
	out->i30 = scaled[32] + val[32];
	out->b1d = (char)val[33];
	out->w54 = (short)val[34];
	out->b1e = (char)val[35];
	out->w00 = (short)val[36];
	out->b1f = (char)val[37];
	out->b02 = (char)val2[0];
	out->channels = (char)val2[2];
	out->w56 = (short)val2[4];
	out->i58 = val2[5];
	out->i5c = val2[6];
	out->i60 = val2[7];
	out->i64 = scaled2[10];
	out->i68 = val2[8];
	out->i6c = val2[9];
	out->flags = (short)val2[0xc];
	out->i70 = val2[0x14];
	out->i74 = val2[0x15];
	out->b13 = (char)val2[0x20];
	ofs[0] = val2[0x1c];
	ofs[1] = val2[0x1d];
	ofs[2] = val2[0x1e];
	ofs[3] = val2[0x1f];
	for (i = 0; i < out->channels; i++)
	{
		if (DAT_00b50958 == 2 && out->channels == 2)
			ofs[i] = 0;
		out->pan[i] = DAT_00b50b10[out->channels][i] + (short)ofs[i];
	}
	int mode = val2[0x21];
	if (mode != 0 && out->flags == 0)
	{
		out->flags = 0;
		if (mode & 1)
			out->flags = 1;
		if (mode & 2)
			out->flags |= 2;
		if (mode & 0x80)
			out->flags |= 0x20;
		if (mode & 0x40)
			out->flags |= 0x40;
	}
	*data = rec.cursor;
	return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086DC50

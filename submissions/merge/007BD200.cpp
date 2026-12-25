// cSC4WinSnapshotAlbum::GoToAlbum (007BD200)
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>

void SC4SanitizeFileName(const char *name, cRZString &result);                    // 0x005F9BF0
void SC4LimitStringLength(const cRZString &source, cRZString &result, uint32_t length);   // 0x005F8970
extern const char *DAT_00b0dbf0;   // format of the directory name

class cSC4WinSnapshotAlbum
{
public:
	bool GoToAlbum(const char *name, uint32_t cityID, bool create);

private:
	bool AlbumExists(cRZString &name, uint32_t cityID);                                // 0x007B7990 (cSC4WinSnapshotTaker::AddNewGraphicForCurrentCity in the Mac list)
	bool CreateAlbum(cRZString &name, uint32_t cityID);                                // 0x007BB320
	bool convert_album_directory_name_to_album_index(const cRZString &directory, uint32_t *index);   // 0x007B6CF0
	bool GoToAlbum(uint32_t index);                                                    // 0x007BC820

	char pad_0x00[0x54];
	std::vector<cRZString> mAlbumDirectories;                                          // +0x54
};

// integrated (GM1767_007B6CF0_MU.cpp); its body stands in front of the caller, so cl knows that it does not keep the address of index
#pragma code_seg(".text$007B6CF0")
bool cSC4WinSnapshotAlbum::convert_album_directory_name_to_album_index(const cRZString &directory, uint32_t *index)
{
	uint32_t count = mAlbumDirectories.size();
	for (uint32_t i = 0; i < count; ++i)
	{
		if (static_cast<const std::string &>(directory) == static_cast<const std::string &>(mAlbumDirectories[i]))
		{
			*index = i;
			return true;
		}
	}
	*index = (uint32_t)-1;
	return false;
}

#pragma code_seg(".text$007BD200")
bool cSC4WinSnapshotAlbum::GoToAlbum(const char *name, uint32_t cityID, bool create)
{
	cRZString albumName;
	SC4SanitizeFileName(name, albumName);
	SC4LimitStringLength(albumName, albumName, 0x30);
	if (!AlbumExists(albumName, cityID))
	{
		if (!create)
			return false;
		CreateAlbum(albumName, cityID);
	}
	if (AlbumExists(albumName, cityID))
	{
		cRZString directory;
		directory.Sprintf(DAT_00b0dbf0, albumName.c_str(), cityID);
		directory += '\\';
		uint32_t index;
		if (convert_album_directory_name_to_album_index(directory, &index))
			return GoToAlbum(index);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4WinSnapshotAlbum/GM1767_007B6CF0_MU.cpp
// merge-vas: 007BD200

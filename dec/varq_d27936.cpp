// Near miss of dec/w3_directory.cpp (needs <windows.h> and a
// "static bool GetLogicalDrives(std::list<cRZString> &, std::list<uint32_t> &);"
// member declaration added to the class there):
// 0x0091B585: same instructions in places, but the original keeps the type
// list in ebx and the drive count in the second parameter's slot, tests the
// count with the flags of its decrement, and keeps a vptr store on the
// cRZString temporary that this compile drops.

// (name not known: the root paths of the logical drives, their first letter
// lower-cased, and their types: 1 fixed, 2 removable, 3 CD-ROM, 4 RAM disk,
// 5 remote, 0 other)
#pragma code_seg(".text$0091B585")
bool cRZDirectory::GetLogicalDrives(std::list<cRZString> &drives, std::list<uint32_t> &driveTypes)
{
	bool result;
	drives.erase(drives.begin(), drives.end());
	driveTypes.erase(driveTypes.begin(), driveTypes.end());

	DWORD length = GetLogicalDriveStringsA(0, NULL);
	if (length > 0)
	{
		char *buffer = new char[length + 2];
		if (!GetLogicalDriveStringsA(length + 1, buffer))
			result = false;
		else
		{
			uint32_t end = length - 1;
			for (uint32_t i = 0; i < end; i++)
			{
				char *drive = buffer + i;
				if (*drive < 'a')
					*drive += 'a' - 'A';
				drives.push_back(cRZString(drive));

				uint32_t type;
				UINT driveType = GetDriveTypeA(drive);
				if (driveType == DRIVE_CDROM)
					type = 3;
				else if (driveType == DRIVE_FIXED)
					type = 1;
				else if (driveType == DRIVE_REMOVABLE)
					type = 2;
				else if (driveType == DRIVE_RAMDISK)
					type = 4;
				else if (driveType == DRIVE_REMOTE)
					type = 5;
				else
					type = 0;
				driveTypes.push_back(type);

				while (i < end && buffer[i] != 0)
					i++;
			}
			result = true;
		}
		delete[] buffer;
		return result;
	}
	return false;
}


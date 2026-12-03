"""Build the comparison target from the shipped (SteamStub-wrapped) executable.

The wrapper appended a .bind section and redirected the entry point to it; the
original image is otherwise untouched (.text is not encrypted). This strips the
.bind section header and data, restores the original entry point and clears the
checksum (the linker leaves it 0 without /RELEASE).

    python make_reference.py <SimCity 4.exe> <reference.exe>
"""
import struct
import sys

ORIGINAL_ENTRY_RVA = 0x5F15DC  # WinMainCRTStartup, located by its VS2003 prologue


def main():
    data = bytearray(open(sys.argv[1], 'rb').read())
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    opt = pe + 24
    sectab = opt + optsz
    last = sectab + 40 * (nsec - 1)
    if data[last:last + 8].rstrip(b'\0') != b'.bind':
        sys.exit('last section is not .bind')
    bind_raw = struct.unpack_from('<I', data, last + 20)[0]
    bind_va = struct.unpack_from('<I', data, last + 12)[0]
    data[last:last + 40] = b'\0' * 40
    struct.pack_into('<H', data, pe + 6, nsec - 1)
    struct.pack_into('<I', data, opt + 16, ORIGINAL_ENTRY_RVA)
    struct.pack_into('<I', data, opt + 56, bind_va)      # SizeOfImage
    struct.pack_into('<I', data, opt + 64, 0)            # CheckSum
    open(sys.argv[2], 'wb').write(bytes(data[:bind_raw]))


if __name__ == '__main__':
    main()

#ifndef UEFI_TABLES_TABLE_HEADER_H
#define UEFI_TABLES_TABLE_HEADER_H

#include <uefi/types.h>

typedef struct _EFI_TABLE_HEADER {
    UINT64  Signature;
    UINT32  Revision;
    UINT32  HeaderSize;
    UINT32  CRC32;
    UINT32  Reserved;
} EFI_TABLE_HEADER;

#endif // UEFI_TABLES_TABLE_HEADER_H

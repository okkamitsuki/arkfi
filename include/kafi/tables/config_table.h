#ifndef UEFI_TABLES_CONFIG_TABLE_H
#define UEFI_TABLES_CONFIG_TABLE_H

#include <uefi/types.h>

typedef struct _EFI_CONFIGURATION_TABLE {
    EFI_GUID  VendorGuid;
    VOID     *VendorTable;
} EFI_CONFIGURATION_TABLE;

#endif // UEFI_TABLES_CONFIG_TABLE_H

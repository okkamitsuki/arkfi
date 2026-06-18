#ifndef UEFI_TABLES_SYSTEM_TABLE_H
#define UEFI_TABLES_SYSTEM_TABLE_H

#include <uefi/types.h>
#include <uefi/tables/table_header.h>
#include <uefi/tables/boot_services.h>
#include <uefi/tables/runtime_services.h>
#include <uefi/tables/config_table.h>
#include <uefi/protocols/console.h>

typedef struct _EFI_SYSTEM_TABLE {
    EFI_TABLE_HEADER                 Hdr;

    CHAR16                          *FirmwareVendor;
    UINT32                           FirmwareRevision;

    EFI_HANDLE                       ConsoleInHandle;
    EFI_SIMPLE_TEXT_INPUT_PROTOCOL  *ConIn;

    EFI_HANDLE                       ConsoleOutHandle;
    EFI_SIMPLE_TEXT_OUTPUT_PROTOCOL *ConOut;

    EFI_HANDLE                       StandardErrorHandle;
    EFI_SIMPLE_TEXT_OUTPUT_PROTOCOL *StdErr;

    EFI_RUNTIME_SERVICES            *RuntimeServices;
    EFI_BOOT_SERVICES               *BootServices;

    UINTN                            NumberOfTableEntries;
    EFI_CONFIGURATION_TABLE         *ConfigurationTable;
} EFI_SYSTEM_TABLE;

#endif // UEFI_TABLES_SYSTEM_TABLE_H

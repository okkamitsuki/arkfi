#ifndef UEFI_H
#define UEFI_H

// Base types, structs, enums, annotations
#include <uefi/types.h>

// Protocol forward declarations
#include <uefi/protocols/device_path.h>

// Console protocols (ConIn / ConOut / StdErr)
#include <uefi/protocols/console.h>

// Table headers
#include <uefi/tables/table_header.h>
#include <uefi/tables/config_table.h>
#include <uefi/tables/boot_services.h>
#include <uefi/tables/runtime_services.h>

// System Table (aggregates everything)
#include <uefi/tables/system_table.h>

#endif // UEFI_H

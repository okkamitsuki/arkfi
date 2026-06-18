#ifndef UEFI_TYPES_H
#define UEFI_TYPES_H

//====================
// Integer typedefs
//====================

#if defined(__GNUC__) || defined(__clang__)

#ifdef __INT8_TYPE__
typedef __INT8_TYPE__ int8_t;
#endif
#ifdef __INT16_TYPE__
typedef __INT16_TYPE__ int16_t;
#endif
#ifdef __INT32_TYPE__
typedef __INT32_TYPE__ int32_t;
#endif
#ifdef __INT64_TYPE__
typedef __INT64_TYPE__ int64_t;
#endif

#ifdef __UINT8_TYPE__
typedef __UINT8_TYPE__ uint8_t;
#endif
#ifdef __UINT16_TYPE__
typedef __UINT16_TYPE__ uint16_t;
#endif
#ifdef __UINT32_TYPE__
typedef __UINT32_TYPE__ uint32_t;
#endif
#ifdef __UINT64_TYPE__
typedef __UINT64_TYPE__ uint64_t;
#endif

#elif defined(_MSC_VER)

typedef __int8           int8_t;
typedef __int16          int16_t;
typedef __int32          int32_t;
typedef __int64          int64_t;

typedef unsigned __int8  uint8_t;
typedef unsigned __int16 uint16_t;
typedef unsigned __int32 uint32_t;
typedef unsigned __int64 uint64_t;

#else

typedef signed char        int8_t;
typedef short              int16_t;
typedef int                int32_t;
typedef long long          int64_t;

typedef unsigned char      uint8_t;
typedef unsigned short     uint16_t;
typedef unsigned int       uint32_t;
typedef unsigned long long uint64_t;

#endif

//====================
// UEFI base types
//====================

typedef uint8_t    UINT8;
typedef int8_t     INT8;

typedef uint16_t   UINT16;
typedef int16_t    INT16;

typedef uint32_t   UINT32;
typedef int32_t    INT32;

typedef uint64_t   UINT64;
typedef int64_t    INT64;

// pointer-sized
#if defined(__x86_64__) || defined(__amd64__) || defined(_M_X64) || defined(_M_AMD64)
    typedef UINT64 UINTN;
    typedef INT64  INTN;
#elif defined(__i386__) || defined(_M_IX86)
    typedef UINT32 UINTN;
    typedef INT32  INTN;
#else
    #if defined(__POINTER_WIDTH__) && (__POINTER_WIDTH__ == 64)
        typedef UINT64 UINTN;
        typedef INT64  INTN;
    #else
        typedef UINT32 UINTN;
        typedef INT32  INTN;
    #endif
#endif

//====================
// Basic types
//====================

typedef UINT8 BOOLEAN;

#ifndef TRUE
#define TRUE  ((BOOLEAN)1)
#endif
#ifndef FALSE
#define FALSE ((BOOLEAN)0)
#endif

typedef char   CHAR8;
typedef UINT16 CHAR16;

#ifndef VOID
typedef void VOID;
#endif

typedef VOID* EFI_HANDLE;
typedef UINTN EFI_STATUS;
typedef VOID* EFI_EVENT;

//====================
// Calling convention
//====================

#if defined(_MSC_VER)
    #define EFIAPI __cdecl
#elif defined(__GNUC__) || defined(__clang__)
    #if defined(__x86_64__) || defined(__amd64__)
        #define EFIAPI __attribute__((ms_abi))
    #else
        #define EFIAPI __attribute__((cdecl))
    #endif
#else
    #define EFIAPI
#endif

//====================
// Forward declarations
//====================

typedef struct _EFI_GUID                EFI_GUID;
typedef struct _EFI_TIME                EFI_TIME;
typedef struct _EFI_TIME_CAPABILITIES   EFI_TIME_CAPABILITIES;
typedef struct _EFI_CAPSULE_HEADER      EFI_CAPSULE_HEADER;

typedef enum _EFI_RESET_TYPE            EFI_RESET_TYPE;

//====================
// Shared memory / address types (Boot & Runtime)
//====================

typedef UINT64 EFI_PHYSICAL_ADDRESS;
typedef UINT64 EFI_VIRTUAL_ADDRESS;
typedef UINTN  EFI_TPL;

typedef enum {
    AllocateAnyPages,
    AllocateMaxAddress,
    AllocateAddress,
    MaxAllocateType
} EFI_ALLOCATE_TYPE;

typedef enum {
    EfiReservedMemoryType,
    EfiLoaderCode,
    EfiLoaderData,
    EfiBootServicesCode,
    EfiBootServicesData,
    EfiRuntimeServicesCode,
    EfiRuntimeServicesData,
    EfiConventionalMemory,
    EfiUnusableMemory,
    EfiACPIReclaimMemory,
    EfiACPIMemoryNVS,
    EfiMemoryMappedIO,
    EfiMemoryMappedIOPortSpace,
    EfiPalCode,
    EfiPersistentMemory,
    EfiMaxMemoryType
} EFI_MEMORY_TYPE;

typedef struct {
    UINT32                Type;
    EFI_PHYSICAL_ADDRESS  PhysicalStart;
    EFI_VIRTUAL_ADDRESS   VirtualStart;
    UINT64                NumberOfPages;
    UINT64                Attribute;
} EFI_MEMORY_DESCRIPTOR;

//====================
// Struct definitions
//====================

struct _EFI_GUID {
    UINT32  Data1;
    UINT16  Data2;
    UINT16  Data3;
    UINT8   Data4[8];
};

struct _EFI_TIME {
    UINT16 Year;
    UINT8  Month;
    UINT8  Day;
    UINT8  Hour;
    UINT8  Minute;
    UINT8  Second;
    UINT8  Pad1;
    UINT32 Nanosecond;
    INT16  TimeZone;
    UINT8  Daylight;
    UINT8  Pad2;
};

struct _EFI_TIME_CAPABILITIES {
    UINT32  Resolution;
    UINT32  Accuracy;
    BOOLEAN SetsToZero;
};

struct _EFI_CAPSULE_HEADER {
    EFI_GUID CapsuleGuid;
    UINT32   HeaderSize;
    UINT32   Flags;
    UINT32   CapsuleImageSize;
};

//====================
// Enum definitions
//====================

enum _EFI_RESET_TYPE {
    EfiResetCold,
    EfiResetWarm,
    EfiResetShutdown,
    EfiResetPlatformSpecific
};

//====================
// Parameter annotations
//====================

#ifndef IN
#define IN
#endif

#ifndef OUT
#define OUT
#endif

#ifndef OPTIONAL
#define OPTIONAL
#endif

#endif // UEFI_TYPES_H

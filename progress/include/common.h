/* context.h for SLUS-21172: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
#if defined(_MSC_VER) && _MSC_VER < 1310  /* Visual C++ before 2003 has __int64, not long long */
typedef signed __int64 s64;
typedef unsigned __int64 u64;
#else
typedef signed long long s64;
typedef unsigned long long u64;
#endif
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* This game keeps small globals (8 bytes or less) in $gp-relative small data. Declare those here WITHOUT
 * `extern` (for example `s32 D_8001B278;`): then the compiler reads them through $gp, like the game does.
 * With `extern`, it builds the full address instead and the function can't match. */

/* Small global D_00628730 used by several functions. 8 bytes in the original binary; accessed via
   lui/addiu/lw pattern, so declare as a plain identifier (no extern) so the compiler emits the
   same addressing mode.  Offsets that appear in the assembly: 0x4 = unk4, 0xC = unkC, 0x10 = unk10.
   The full struct is larger than 8 bytes in the decompilation view; we define the fields that are
   referenced. */
typedef struct {
    s32 unk4;   /* offset 0x4 */
    s32 unkC;   /* offset 0xC */
    s32 unk10;  /* offset 0x10 */
} D_00628730_rec;

D_00628730_rec D_00628730; /* defined here so all functions share the same object; the compiler will
                               use the $gp‑relative form matching the ROM. */

/* D_00628738 is at 0x00628738 (bss, 12 bytes) - separate symbol, 8 bytes after D_00628730.
   12 bytes > 8 byte small data threshold, so uses lui/lw (full address), not $gp-relative. */
extern s32 D_00628738[3];

/* D_0055F9C0 at 0x0055F9C0 (data, 4 bytes) - small data, $gp-relative */
s32 D_0055F9C0;

/* D_00628758 at 0x00628758 (bss, 4 bytes) - small data, $gp-relative */
s32 D_00628758;

/* 12-byte bss global used by func_001071B0; declared without extern so compiler emits
   the lui/sw pattern matching the ROM. */
s32 D_0062875C;

/* Net GUI vector used by func_0010BAC8: 8-byte elements; +0 data, +4 capacity,
   +0xC count. */
typedef struct S_NetGuiVec_0010BAC8 {
    u8 *data;
    s32 capacity;
    s32 unk_08;
    s32 count;
} S_NetGuiVec_0010BAC8;
void func_0010B5F0(S_NetGuiVec_0010BAC8 *vec);

typedef struct S_ovl_netgui_a_func_001001D0_arg2 { s32 unk_00; f32 unk_04; volatile s32 unk_08; f32 unk_0C; } S_ovl_netgui_a_func_001001D0_arg2;

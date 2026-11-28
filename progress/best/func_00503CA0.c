/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004C8D88();    /* extern */
M2C_UNK func_004D5320();                         /* extern */
s32 func_004D8BC0(); /* extern */
extern M2C_UNK D_0061F020;
extern M2C_UNK D_0061F040;
extern M2C_UNK D_0061F080;
extern M2C_UNK D_00821380;
extern M2C_UNK D_0083F0C0;
extern M2C_UNK func_00504420;

void func_00503CA0(void) {
    void *temp_14;

    temp_14 = &D_00821380 + 0x2C0;
    M2C_FIELD(&D_00821380, u16 *, 0x2C0) = (u16) M2C_FIELD(&D_0083F0C0, u16 *, 0x40);
    M2C_FIELD(&D_00821380, u16 *, 0x2C2) = (u16) M2C_FIELD(&D_0083F0C0, u16 *, 0x44);
    M2C_FIELD(&D_00821380, s16 *, 0x2C6) = 8;
    M2C_FIELD(&D_00821380, s16 *, 0x2C8) = 1;
    M2C_FIELD(&D_00821380, s16 *, 0x2C4) = 1;
    M2C_FIELD(&D_00821380, s16 *, 0x2CA) = 0;
    M2C_FIELD(&D_00821380, s16 *, 0x2CC) = 0;
    M2C_FIELD(&D_00821380, s16 *, 0x2CE) = 0;
    M2C_FIELD(&D_00821380, s32 *, 0x2D0) = 0;
    if (func_004D8BC0(&D_0083F0C0, 3, 1, temp_14, 0x20, temp_14, 0x20, &func_00504420, temp_14) >= 0) {
        func_004D5320(M2C_FIELD(&D_0083F0C0, s32 *, 0x28));
    }
    if (M2C_FIELD(&D_00821380, s32 *, 0x2D0) != 0) {
loop_4:
        goto loop_4;
    }
    func_004C8D88(&D_0061F020, M2C_FIELD(&D_00821380, s16 *, 0x2CA), M2C_FIELD(&D_00821380, s16 *, 0x2CC), M2C_FIELD(&D_00821380, s16 *, 0x2CE));
    if ((u32) M2C_FIELD(&D_00821380, s16 *, 0x2C4) != (M2C_UNALIGNED32(M2C_FIELD(&D_00821380, s16 *, 0x2CA)) & (0xFFFF0000U >> 0x20))) {
        func_004C8D88(&D_0061F040);
loop_8:
        goto loop_8;
    }
    if (M2C_FIELD(&D_00821380, s16 *, 0x2C8) != M2C_FIELD(&D_00821380, s16 *, 0x2CE)) {
        func_004C8D88(&D_0061F080);
    }
}

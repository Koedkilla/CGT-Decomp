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

M2C_UNK func_004C7E28();         /* extern */
M2C_UNK func_004D5CA8();                    /* extern */
M2C_UNK func_004D7B10(); /* extern */
M2C_UNK func_004D8BC0(); /* extern */
extern M2C_UNK D_0061F120;
extern M2C_UNK D_0061F188;
extern M2C_UNK D_0061F1D8;
extern M2C_UNK D_0061F208;
extern M2C_UNK D_0061F2C8;
extern s32 D_00822E80;
extern M2C_UNK D_00823000;
extern s32 D_0082302C;

s32 func_005047D0(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0082302C == 0) {
        func_004D7B10(&D_0061F120, &D_0061F2C8);
        func_004D7B10(&D_0061F188);
        return -1;
    }
    if (!(arg2 & 0x3F)) {
        func_004D5CA8(arg2, arg2 + 0x133F);
        D_00822E80 = arg2;
        func_004C7E28(&D_00822E80 + 0x10, arg0, 0xFF);
        func_004C7E28(&D_00822E80 + 0x110, arg1, 0x6F);
        func_004D8BC0(&D_00823000, 2, 0, &D_00822E80, 0x180, &D_00822E80, 4, 0, 0);
        func_004D7B10(&D_0061F120, &D_0061F2C8);
        func_004D7B10(&D_0061F1D8, (M2C_UNK *) D_00822E80);
        return D_00822E80;
    }
    func_004D7B10(&D_0061F120, &D_0061F2C8);
    func_004D7B10(&D_0061F208, (M2C_UNK *) arg2, 0x40);
    return -0x16;
}

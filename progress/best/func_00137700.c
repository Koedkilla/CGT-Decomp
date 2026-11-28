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

M2C_UNK func_0012F9D0();                      /* extern */
M2C_UNK func_00137FE8();     /* extern */
M2C_UNK func_001380C0();        /* extern */
M2C_UNK func_001380F8();             /* extern */
s32 func_004BDB00();                     /* extern */
s32 func_004BDB58();                /* extern */
extern void *D_0055F988;

void func_00137700(void *arg0) {
    s32 var_3;
    u32 temp_2;
    u32 temp_4;
    u8 temp_5;

    temp_5 = M2C_FIELD(arg0, u8 *, 0xE4);
    if (temp_5 & 0xFC) {
        M2C_FIELD(arg0, u32 *, 0x1FC) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x1F4);
        func_001380F8((void *)1);
        func_0012F9D0(arg0);
        return;
    }
    temp_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1FC) < temp_4) {
        if (temp_5 != 2) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x1F4);
            var_3 = 0;
            if (temp_2 != 0) {
                var_3 = temp_2 < temp_4;
            }
            if (var_3 != 0) {
                func_001380C0(arg0, 1, func_004BDB58(0x7D0, 0x1770));
                return;
            }
            if (func_004BDB00(3, temp_5) == 0) {
                func_001380F8(arg0, 2);
            }
            M2C_FIELD(arg0, u32 *, 0x1FC) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + func_004BDB58(0x1F4, 0x7D0));
            func_00137FE8(arg0, 0, D_0055F988);
        } else {
            func_001380F8(arg0, 1);
        }
    }
}

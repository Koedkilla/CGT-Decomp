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

static s32 m2c_sp[64];
s32 func_0035AE68();                        /* extern */
M2C_UNK func_00379180();           /* extern */
s32 func_004C60F8();                          /* extern */
M2C_UNK func_004C7848();                /* extern */
extern u32 D_0056170C;
extern s32 D_00561710;
extern M2C_UNK D_00605110;

s32 func_0035A7D0(s32 arg0, s8 *arg1) {
    s32 temp_2;

    if ((u32) D_0056170C < 0x3E8U) {
        if (*arg1 != 0) {
            func_004C7848(m2c_sp);
            func_00379180(m2c_sp, &D_00605110);
            temp_2 = func_004C60F8(m2c_sp);
            if (func_0035AE68(arg0, temp_2) != 0) {
                return temp_2;
            }
            func_004C7848(D_00561710 + (D_0056170C * 0x44), arg1);
            M2C_FIELD(((D_0056170C * 0x44) + D_00561710), s32 *, 0x40) = temp_2;
            D_0056170C += 1;
            return temp_2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_0022BD40(); /* extern */
s32 func_0028DD88();                   /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F988;

void func_00229758(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    s128 sp20;
    s32 var_4;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp20 = M2C_FIELD(temp_4, s128 *, 0x110);
    } else {
        func_00548A68(temp_4, &sp20);
    }
    if ((arg3 != 0) || ((M2C_FIELD(arg0, f32 *, 0x180) != 0.0f) && (!(M2C_FIELD(arg0, s32 *, 8) & 0x400) || ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) M2C_FIELD(arg0, u32 *, 0x3C))))) {
        if ((func_00181698() == 1) && (arg4 == 0)) {
            var_4 = 0xFFFFFFFF;
            if (arg1 != NULL) {
                var_4 = M2C_FIELD(arg1, s32 *, 4);
            }
            func_00178D80(2, m2c_sp, 0, 0, func_0028DD88(var_4, fparg0 * 100.0f, var_4), 2);
            if (func_001818B0() == 0) {
                goto block_12;
            }
        } else {
block_12:
            func_0022BD40(arg0, arg1, 1, m2c_sp, fparg0, arg1, arg2, fparg1, arg3);
        }
    }
}

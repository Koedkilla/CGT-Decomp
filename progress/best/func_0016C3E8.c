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

void *func_0014EE88();            /* extern */
s32 func_00158C48();                       /* extern */
M2C_UNK func_0016C4A0();                            /* extern */
extern s32 D_00551FD0;
extern s32 D_00552E4C;
extern void *D_0055F980;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;

void func_0016C3E8(void) {
    s32 var_2;

    if ((D_006262C8 != 0) && (func_00158C48(&D_00627950) != 0)) {
        var_2 = 0;
        if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
            if (D_00552E4C != 0x1D) {
                if (D_00552E4C < 0x1E) {
                    if (D_00552E4C < 0x1A) {
                        if (D_00552E4C >= 0x16) {
                            var_2 = 0;
                        } else {
                            goto block_11;
                        }
                    } else {
                        goto block_11;
                    }
                } else {
                    if (D_00552E4C == 0x2D) {
                        goto block_9;
                    }
block_11:
                    var_2 = D_00551FD0;
                }
            } else {
block_9:
                var_2 = 0;
            }
        }
        if ((var_2 == 0) || (M2C_FIELD(&D_00627098, u16 *, 0x10) == 0) || (M2C_FIELD(func_0014EE88(&D_00627098, 0), s32 *, 0x4DC) = 0, (((s32) M2C_FIELD(&D_00627098, u16 *, 0x10) > 1) == 0))) {

        } else {
            func_0016C4A0();
        }
    }
}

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

void *func_00317600();                /* extern */
void *func_00317658();                        /* extern */

void func_00316D68(void *arg0, void *arg1) {
    s32 var_5;
    void *var_2;
    void *var_4;

    if (M2C_FIELD(arg1, s32 *, 8) & 1) {
        var_2 = func_00317658(M2C_FIELD(arg1, u8 *, 0x11), M2C_FIELD(arg1, u8 *, 0));
    } else {
        var_2 = func_00317600(arg0, M2C_FIELD(arg1, u8 *, 0x11), M2C_FIELD(arg1, u8 *, 0));
    }
    if (var_2 != NULL) {
        var_4 = var_2;
        if (var_2 == arg1) {
            if (M2C_FIELD(arg1, s32 *, 8) & 1) {
                var_5 = M2C_FIELD(arg0, s32 *, 4);
            } else {
                var_5 = M2C_FIELD(arg0, s32 *, 8);
            }
            *(u8 *)(((s32) M2C_FIELD(arg1, u8 *, 0) * 4) + ((M2C_FIELD(arg1, u8 *, 0x11) * M2C_FIELD(arg0, u8 *, 0x11) * 4) + var_5)) = M2C_FIELD(arg1, void **, 0x14);
            return;
        }
loop_9:
        if (var_4 != NULL) {
            if (M2C_FIELD(var_4, void **, 0x14) != arg1) {
                var_4 = M2C_FIELD(var_4, void **, 0x14);
                goto loop_9;
            }
            if (var_4 != NULL) {
                M2C_FIELD(var_4, void **, 0x14) = (void *) M2C_FIELD(arg1, void **, 0x14);
            }
        }
    }
}

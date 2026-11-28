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
M2C_UNK func_004DA610();    /* extern */

void func_0032B640(void *arg0, s32 arg1) {
    s32 sp4;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_5;
    s32 var_18;
    s32 var_3;
    void *temp_2;
    void *temp_4;

    temp_5 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_5 != NULL) {
        func_004DA610(arg1, temp_5, 4);
        temp_3 = M2C_FIELD(arg0, s32 **, 0);
        var_18 = 0;
        if (M2C_FIELD(temp_3, s32 *, 0) > 0) {
            var_3 = M2C_FIELD(temp_3, s32 *, 4);
loop_3:
            temp_2 = *(s32 *)((var_18 * 4) + var_3);
            var_18 += 1;
            func_004DA610(arg1, m2c_sp, 4, M2C_FIELD(temp_2, s32 *, 0x19C));
            temp_3_2 = M2C_FIELD(arg0, s32 **, 0);
            if (var_18 < M2C_FIELD(temp_3_2, s32 *, 0)) {
                var_3 = M2C_FIELD(temp_3_2, s32 *, 4);
                goto loop_3;
            }
        }
    } else {
        sp4 = 0;
        func_004DA610(arg1, &sp4, 4);
    }
    temp_4 = M2C_FIELD(arg0, void **, 4);
    if (temp_4 != NULL) {
        func_0032B640(temp_4, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0x20, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0x40, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0x60, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0x80, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0xA0, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0xC0, arg1);
        func_0032B640(M2C_FIELD(arg0, void **, 4) + 0xE0, arg1);
    }
}

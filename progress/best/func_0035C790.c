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

extern s128 D_00643DC0;
extern s128 D_00643DD0;
extern s128 D_00643DE0;

void func_0035C790(void *arg0, void *arg1) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 temp_4;
    u16 *temp_2_3;
    u16 *temp_2_4;
    void *temp_2_2;

    M2C_FIELD(arg0, s128 *, 0x60) = (s128) D_00643DC0;
    M2C_FIELD(arg0, s128 *, 0x70) = (s128) D_00643DC0;
    M2C_FIELD(arg0, s128 *, 0x90) = (s128) D_00643DD0;
    M2C_FIELD(arg0, s128 *, 0xA0) = (s128) D_00643DD0;
    M2C_FIELD(arg0, s128 *, 0xC0) = (s128) D_00643DE0;
    M2C_FIELD(arg0, s128 *, 0xD0) = (s128) D_00643DE0;
    temp_2 = M2C_FIELD(arg1, s32 *, 8);
    temp_4 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_2 >= 0) {
        var_f1 = (f32) temp_2;
    } else {
        var_f1 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    if (temp_4 >= 0) {
        var_f0 = (f32) temp_4;
    } else {
        var_f0 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xF0);
    M2C_FIELD(arg0, f32 *, 0xFC) = (f32) (var_f0 / var_f1);
    if (temp_2_2 != NULL) {
        temp_2_3 = M2C_FIELD(temp_2_2, u16 **, 0x14);
        M2C_FIELD(arg0, u16 **, 0xF8) = temp_2_3;
        if ((temp_2_3 != NULL) && ((((u16) *temp_2_3 >> 0xF) ^ 1) == 0)) {
loop_9:
            temp_2_4 = M2C_FIELD(M2C_FIELD(arg0, u16 **, 0xF8), u16 **, 0xC);
            M2C_FIELD(arg0, u16 **, 0xF8) = temp_2_4;
            if (temp_2_4 != NULL) {
                if ((((u16) *temp_2_4 >> 0xF) ^ 1) != 0) {

                } else {
                    goto loop_9;
                }
            }
        }
    } else {
        M2C_FIELD(arg0, u16 **, 0xF8) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xE0) & 0xFFFFFFFB);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFBFFF);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
}

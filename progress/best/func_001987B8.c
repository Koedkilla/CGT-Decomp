/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_003192A0(s32, s32);                      /* extern */
extern void *D_0055F988;

void func_001987B8(s32 arg0) {
    s32 temp_3_2;
    s32 var_4;
    s32 var_7;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xF0));
    if (temp_2_2 != NULL) {
        if (M2C_FIELD(temp_2_2, s32 *, 0) == 6) {
            temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x20);
            var_7 = 0;
            if ((M2C_FIELD(temp_2_3, s32 *, 0) == 5) && ((temp_3_2 = M2C_FIELD(temp_2_3, s32 *, 0xEC), (temp_3_2 == 7)) || (temp_3_2 == 0x1D))) {
                var_7 = 1;
            }
            if (var_7 == 0) {
                var_4 = 0;
                if (M2C_FIELD(temp_2_3, s32 *, 0) == 5) {
                    var_4 = M2C_FIELD(temp_2_3, s32 *, 0xEC) == 0x11;
                }
                if (var_4 == 0) {
                    M2C_FIELD(temp_2, s32 *, 0xD84) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
            }
        }
        temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x4C);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC4)(temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0xC0), 0, temp_2_2);
    }
}

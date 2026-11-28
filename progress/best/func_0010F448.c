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

M2C_UNK func_00232F98(void *, void *, void *, M2C_UNK); /* extern */
s32 func_00242928(void *);                          /* extern */

void func_0010F448(void *arg0) {
    s32 var_18;
    s32 var_19;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_6;

    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FF7FFFD) && (M2C_FIELD(arg0, s32 *, 0xDD4) == 0)) {
        var_19 = 1;
        if (M2C_FIELD(arg0, f32 *, 0x180) == 0.0f) {
            var_19 = 0;
        }
        if (var_19 == 1) {
            temp_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
            if ((temp_2 != NULL) && (((u32) M2C_FIELD(temp_2, u32 *, 0x70) >> 2) & 1) && (*M2C_FIELD(temp_2, s32 **, 0x20) == 8)) {
                var_18 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x440) == 9) {
                    var_18 = ((M2C_FIELD(arg0, s32 *, 0x458) ^ 1) != 0) ? 0 : var_19;
                }
                if ((func_00242928(temp_2) != 0) && (var_18 == 0)) {
                    temp_4 = M2C_FIELD(arg0, void **, 0x480);
                    var_5 = 1;
                    if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0x3E8) == 1)) {
                        temp_6 = M2C_FIELD(temp_4, void **, 0x414);
                        if ((temp_6 != NULL) && (M2C_FIELD(temp_6, u8 *, 0x11) == M2C_FIELD(arg0, u8 *, 0x11)) && (M2C_FIELD(temp_6, s32 *, 0) == 1) && (M2C_FIELD(temp_4, f32 *, 0x410) < 150.0f)) {
                            func_00232F98(temp_2, arg0, temp_6, 0);
                            var_5 = 0;
                        }
                    }
                    if (var_5 != 0) {
                        func_00232F98(temp_2, arg0, arg0, 0);
                    }
                }
            }
        }
    }
}

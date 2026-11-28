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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s8 D_0055F920;

void func_00114948(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 var_4;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x01000000) && (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
        var_6 = 0;
        if (temp_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x20);
            if ((M2C_FIELD(temp_2_2, s32 *, 0) == 5) && ((temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 0xEC), (temp_3_2 == 0xB)) || (temp_3_2 == 0xC))) {
                var_6 = 1;
            }
            if (var_6 == 0) {
                temp_4 = M2C_FIELD(temp_2_2, s32 *, 0);
                var_6_2 = 0;
                if ((temp_4 == 5) && ((temp_3_3 = M2C_FIELD(temp_2_2, s32 *, 0xEC), (temp_3_3 == temp_4)) || (temp_3_3 == 6) || (temp_3_3 == 0x1B))) {
                    var_6_2 = 1;
                }
                if (var_6_2 == 0) {
                    var_4 = 0;
                    if (M2C_FIELD(temp_2_2, s32 *, 0) == 5) {
                        var_4 = M2C_FIELD(temp_2_2, s32 *, 0xEC) == 0x19;
                    }
                    if (var_4 != 1) {
                        func_001F0068(arg0, 0x4F7, 0x852, 1, 1, 0, 0, 0, 0, 0, 7, 0);
                    }
                }
            }
        }
    }
}

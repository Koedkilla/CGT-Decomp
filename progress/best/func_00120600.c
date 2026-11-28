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

M2C_UNK func_002F1DD0(void *, M2C_UNK);             /* extern */
void *func_002F8448(s32, s32);                      /* extern */
extern s32 D_0055F980;

void *func_00120600(void *arg0, void *arg1) {
    M2C_UNK var_5;
    f32 **temp_2_2;
    f32 **temp_2_3;
    f32 **temp_2_4;
    f32 **temp_2_5;
    f32 **temp_2_6;
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_2_3;
    f32 *var_2_4;
    f32 *var_2_5;
    u32 var_18;
    void *temp_2;
    void *var_17;

    var_17 = arg1;
    var_18 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x2C) != 0) {
        do {
            temp_2 = func_002F8448(D_0055F980, M2C_FIELD(var_17, s32 *, 0));
            if (temp_2 != NULL) {
                temp_2_2 = M2C_FIELD(temp_2, f32 ***, 0x1B8);
                if (temp_2_2 == NULL) {
                    var_2 = NULL;
                } else {
                    var_2 = *temp_2_2;
                }
                M2C_FIELD(var_2, f32 *, 4) = (f32) M2C_FIELD(var_17, f32 *, 4);
                temp_2_3 = M2C_FIELD(temp_2, f32 ***, 0x1B8);
                if (temp_2_3 == NULL) {
                    var_2_2 = NULL;
                } else {
                    var_2_2 = *temp_2_3;
                }
                *var_2_2 = M2C_FIELD(var_17, f32 *, 8);
                temp_2_4 = M2C_FIELD(temp_2, f32 ***, 0x1B8);
                if (temp_2_4 == NULL) {
                    var_2_3 = NULL;
                } else {
                    var_2_3 = *temp_2_4;
                }
                if (*var_2_3 <= 0.0f) {
                    temp_2_5 = M2C_FIELD(temp_2, f32 ***, 0x1B8);
                    if (temp_2_5 == NULL) {
                        var_2_4 = NULL;
                    } else {
                        var_2_4 = *temp_2_5;
                    }
                    var_5 = 1;
                    if (*var_2_4 == 0.0f) {
                        var_5 = 0;
                    }
                    func_002F1DD0(temp_2, var_5);
                    temp_2_6 = M2C_FIELD(temp_2, f32 ***, 0x1B8);
                    if (temp_2_6 == NULL) {
                        var_2_5 = NULL;
                    } else {
                        var_2_5 = *temp_2_6;
                    }
                    *var_2_5 = -1.0f;
                }
            }
            var_18 += 1;
            var_17 += 0xC;
        } while (var_18 < (u16) M2C_FIELD(arg0, u16 *, 0x2C));
    }
    return var_17;
}

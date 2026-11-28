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

s32 func_002786D0(void *, void *);                  /* extern */
s32 func_00278758(void *, void *);                  /* extern */
M2C_UNK func_00278810(void *, void *);              /* extern */
M2C_UNK func_00278870(void *, void *);              /* extern */
M2C_UNK func_00278998(void *, void *);              /* extern */
M2C_UNK func_002789A0(void *, void *);              /* extern */
extern void *D_0055F98C;

void func_00278070(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_17;
    s32 temp_5;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0x2C) != 0) && (temp_5 = M2C_FIELD(arg1, s32 *, 0x1C), (temp_5 != 3))) {
        temp_f3 = M2C_FIELD(D_0055F98C, f32 *, 0xB0);
        if (temp_5 == 1) {
            M2C_FIELD(arg1, f32 *, 0x20) = (f32) (M2C_FIELD(arg1, f32 *, 0x20) - temp_f3);
        }
        temp_f1 = M2C_FIELD(arg1, f32 *, 0x24) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f3);
        M2C_FIELD(arg1, f32 *, 0x24) = temp_f1;
        if (temp_f1 > 255.0f) {
            M2C_FIELD(arg1, f32 *, 0x24) = 255.0f;
        } else if (temp_f1 < 0.0f) {
            M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
        }
        if (M2C_FIELD(arg1, s32 *, 0x1C) != 3) {
            temp_f0 = M2C_FIELD(arg1, f32 *, 0);
            if (temp_f0 == 0.0f) {

            } else {
                temp_f1_2 = temp_f0 * temp_f3;
                var_f0 = fabsf(temp_f1_2);
                if (var_f0 < 2.0f) {
                    var_f0 = 2.0f;
                    if (temp_f1_2 < 0.0f) {
                        var_f0 = -2.0f;
                    }
                }
                M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_BITWISE(s32, var_f0));
                M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + M2C_BITWISE(s32, var_f0));
            }
            if (M2C_FIELD(arg1, f32 *, 4) != 0.0f) {
                temp_f1_3 = M2C_FIELD(arg1, f32 *, 4) * temp_f3;
                var_f0_2 = fabsf(temp_f1_3);
                if (var_f0_2 < 2.0f) {
                    var_f0_2 = 2.0f;
                    if (temp_f1_3 < 0.0f) {
                        var_f0_2 = -2.0f;
                    }
                }
                M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + M2C_BITWISE(s32, var_f0_2));
                M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + M2C_BITWISE(s32, var_f0_2));
            }
        }
        temp_17 = M2C_FIELD(arg0, s32 *, 0x6C);
        switch (temp_17) {                          /* irregular */
        case 0:
            func_00278998(arg0, arg1);
            if (func_002786D0(arg0, arg1) == 1) {
                func_00278810(arg0, arg1);
                return;
            }
            break;
        case 1:
            func_002789A0(arg0, arg1);
            if (func_00278758(arg0, arg1) == temp_17) {
                func_00278870(arg0, arg1);
            }
            break;
        }
    }
}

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

M2C_UNK func_002D6C80(s32, M2C_UNK);                /* extern */
M2C_UNK func_002D9518(void *, M2C_UNK);             /* extern */
M2C_UNK func_002EA690();                            /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */
M2C_UNK func_00542030(M2C_UNK *, void *, s32);      /* extern */
extern M2C_UNK D_007F3D38;

void func_002D0DF0(void *arg0) {
    s32 temp_4;
    void *temp_17;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;
    void *var_17;

    func_002EA690();
    if (M2C_FIELD(arg0, s32 *, 0x200) == 1) {
        func_00542030(&D_007F3D38, arg0 + 0x1F4, M2C_FIELD(arg0, s16 *, 0x1D6) * 3);
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x1E8);
    if (temp_3 != NULL) {
        temp_17 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) * 0x10);
        if (temp_3 != temp_17) {
            var_17 = temp_17 - 0x10;
loop_5:
            func_002D9518(var_17, 0);
            if (M2C_FIELD(arg0, void **, 0x1E8) != var_17) {
                var_17 -= 0x10;
                goto loop_5;
            }
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x1E8) - 0x10);
        M2C_FIELD(arg0, void **, 0x1E8) = NULL;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x234);
    if (temp_4 != 0) {
        func_002D6C80(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x234) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x24C);
    if (temp_4_2 != NULL) {
        func_004BD8B8(temp_4_2);
        M2C_FIELD(arg0, void **, 0x24C) = NULL;
    }
    temp_4_3 = M2C_FIELD(arg0, void **, 0x250);
    if (temp_4_3 != NULL) {
        func_004BD8B8(temp_4_3);
        M2C_FIELD(arg0, void **, 0x250) = NULL;
    }
}

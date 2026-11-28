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

M2C_UNK func_0035C5D0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */
M2C_UNK func_00548548(s32, void *);                 /* extern */

void func_005485E0(void *arg0) {
    void *temp_17;
    void *temp_5;
    void *var_17;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_5 != NULL) {
            temp_17 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x110) + temp_5;
            if (temp_5 != temp_17) {
                var_17 = temp_17 - 0x110;
                do {
                    func_0035C5D0(var_17, 0);
                    var_17 -= 0x110;
                } while (M2C_FIELD(arg0, void **, 0x10) != var_17);
            }
            func_004BD8B8(M2C_FIELD(arg0, void **, 0x10) - 0x10);
            M2C_FIELD(arg0, void **, 0x10) = NULL;
        }
    } else {
        func_00548548(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

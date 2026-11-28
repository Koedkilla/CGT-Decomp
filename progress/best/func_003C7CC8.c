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

M2C_UNK func_003C7180(void *);                      /* extern */
s32 func_003C7F50(void *, u32);                     /* extern */
M2C_UNK func_003C8030(void *, s32);                 /* extern */
M2C_UNK func_003C80A8();                            /* extern */
s32 func_003C8380(void *);                          /* extern */

void func_003C7CC8(void *arg0, void *arg1) {
    s32 temp_2;
    u32 var_18;

    func_003C80A8();
    var_18 = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    do {
        temp_2 = func_003C7F50(arg1, var_18);
        if (temp_2 != 0) {
            func_003C8030(arg0, temp_2);
        }
        var_18 += 1;
    } while (var_18 < 0x12U);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    if (func_003C8380(arg1) != 0) {
        func_003C7180(arg0);
    }
}

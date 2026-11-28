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

M2C_UNK func_0013C2C8();                            /* extern */
M2C_UNK func_0013C330(void *);                      /* extern */
M2C_UNK func_0013C5A0(void *);                      /* extern */
M2C_UNK func_001F7B68(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022F6F0(void *);                      /* extern */

void func_0022E410(void *arg0) {
    s32 var_18;
    void *temp_17;

    if (M2C_FIELD(arg0, s32 *, 0x440) != 5) {
        temp_17 = ((M2C_FIELD(arg0, s32 *, 0) ^ 1) == 0) ? arg0 : NULL;
        func_0013C2C8();
        func_0013C330(arg0);
        M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
        M2C_FIELD(arg0, s32 *, 0x754) = 0;
        if (temp_17 != NULL) {
            func_001F7B68(temp_17, 0);
        }
        var_18 = 1;
        if (M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x19)) {
            func_0022C6C0(arg0, 8);
        } else if (M2C_FIELD(arg0, s32 *, 0x1BC) != -1) {
            func_0022F6F0(arg0);
        } else {
            func_0022C6C0(arg0, 1);
            var_18 = 0;
        }
        if ((var_18 == 1) && (temp_17 != NULL)) {
            if ((M2C_FIELD(temp_17, s32 *, 0xECC) != 0) || (M2C_FIELD(temp_17, s32 *, 0xED0) != 0)) {
                func_0013C5A0(temp_17);
            }
        }
    }
}

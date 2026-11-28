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

M2C_UNK func_002D2340(void *);                      /* extern */
M2C_UNK func_002D96F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_002D9768(s32, M2C_UNK);                /* extern */
s32 func_002D97B8(void *);                          /* extern */
M2C_UNK func_002EAA20(s32);                         /* extern */
M2C_UNK func_002EAFB0(s32, M2C_UNK, u32);           /* extern */

void func_002D26F8(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_18;
    s32 temp_2;
    void *temp_4;

    temp_18 = arg1 * 0x10;
    if (arg1 < (u32) M2C_FIELD(arg0, s16 *, 0x1D4)) {
        temp_4 = temp_18 + M2C_FIELD(arg0, s32 *, 0x1E8);
        if (((u16) M2C_FIELD(temp_4, u16 *, 0) >> 2) & 1) {
            if (M2C_FIELD(M2C_FIELD(temp_4, void **, 8), s32 *, 4) & 1) {
                if (arg2 == 0) {
                    temp_2 = func_002D97B8(temp_4);
                    func_002EAFB0(temp_2, 0, arg1);
                    func_002EAA20(temp_2);
                }
                func_002D9768(M2C_FIELD(arg0, s32 *, 0x1E8) + temp_18, 0);
            } else {
                func_002D96F8(temp_4, 0);
            }
        }
        func_002D2340(arg0);
    }
}

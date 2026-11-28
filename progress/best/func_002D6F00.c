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

M2C_UNK func_002D1618(void *, s32);                 /* extern */
s32 func_002D6300(s32, f32);                        /* extern */
M2C_UNK func_002D6758(s32, void *);                 /* extern */
extern void *D_0055F988;

void func_002D6F00(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_21;
    s32 temp_2;
    s32 var_17;
    u32 var_20;
    void *temp_2_2;

    var_20 = 0;
    var_17 = 0;
    func_002D1618(arg1, arg0 + 0x10);
    if (M2C_FIELD(arg0, u32 *, 0x3D0) != 0) {
        do {
            temp_21 = var_20 * 0x50;
            if (M2C_FIELD((arg0 + temp_21), s32 *, 0x14) != 0) {
                temp_18 = var_20 * 0x150;
                temp_2 = func_002D6300(M2C_FIELD(arg0, s32 *, 0) + temp_18, M2C_FIELD(D_0055F988, f32 *, 0xB0));
                var_17 |= temp_2;
                if (temp_2 != 0) {
                    func_002D6758(M2C_FIELD(arg0, s32 *, 0) + temp_18, temp_21 + arg0 + 0x20);
                }
            }
            var_20 += 1;
        } while (var_20 < (u32) M2C_FIELD(arg0, u32 *, 0x3D0));
    }
    if (var_17 != 0) {
        temp_2_2 = M2C_FIELD(arg1, void **, 0x1C4);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x54)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0x50));
    }
}

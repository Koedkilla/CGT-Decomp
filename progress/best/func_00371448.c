/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0036EB58(void *);                      /* extern */
M2C_UNK func_0036F730(void *);                      /* extern */
M2C_UNK func_003725A8(void *);                      /* extern */
M2C_UNK func_00372E88(s32);                         /* extern */

s32 func_00371448(void *arg0, s32 arg1) {
    s32 var_2;
    u32 var_4;

    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    if (arg1 == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x50C9) & 2) {
            func_00372E88(M2C_FIELD(arg0, s32 *, 0x42C4));
            M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) (M2C_FIELD(arg0, u8 *, 0x50C9) & 0xFD);
        }
        func_0036F730(arg0 + 0x238);
        func_003725A8(arg0);
        M2C_FIELD(arg0, s32 *, 0x42F8) = 1;
        M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) (M2C_FIELD(arg0, u8 *, 0x50C9) & 0xF0);
    } else {
        func_0036EB58(arg0 + 0x238);
        M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) ((M2C_FIELD(arg0, u8 *, 0x50C9) & 0xF1) | 1);
        func_003725A8(arg0);
        var_4 = 0;
        M2C_FIELD(arg0, s32 *, 0x42F8) = 2;
        var_2 = 0 * 2;
        do {
            var_4 += 1;
            M2C_FIELD((arg0 + var_2), s16 *, 0x1C10) = 0xFFFF;
            var_2 = var_4 * 2;
        } while (var_4 < 4U);
    }
    return 0;
}

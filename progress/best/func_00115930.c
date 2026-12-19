/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_001144C0(void *, s32, s32);                /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

s32 func_00115930(void *arg0, s32 arg2) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_4;
    s32 var_6;
    void *temp_2;

    var_6 = arg2;
    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_2 = M2C_FIELD(arg0, void **, 0x970);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
            var_6 = 0;
            if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
                var_6 = 1;
            }
            if (var_6 == 0) {
                goto block_7;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 0;
        }
    }
block_7:
    if (!(M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x2E))) {
        var_4 = 1;
        if (!(M2C_FIELD(arg0, f32 *, 0x180) < ((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xA4), u16 *, 0x24) * 0.3f))) {
            var_4 = 0;
        }
        if (var_4 != 0) {
            if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x7FF7FFFD) && (M2C_FIELD(arg0, s32 *, 0xDD4) == 0) && ((temp_5 = M2C_FIELD(arg0, s32 *, 0x720), (temp_5 == 0)) || (func_001144C0(arg0, temp_5, var_6) != 1)) && !(((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xA4), u16 *, 0x24) * 0.3f) <= (M2C_FIELD(arg0, f32 *, 0x180) + M2C_FIELD(arg0, f32 *, 0xE68))) && ((temp_5_2 = M2C_FIELD(arg0, s32 *, 0xE60), (temp_5_2 == 0)) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_5_2) >= 0x1389U))) {
                return 1;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

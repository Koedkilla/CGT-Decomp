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

extern s8 D_0055F920;
extern void *D_0055F988;
extern M2C_UNK D_00636278;

s32 func_001F0EF8(void *arg0, void *arg1, void *arg2) {
    s32 var_2;
    s32 var_3;
    void *temp_3;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        var_2 = 0;
        if (arg1 != NULL) {
            var_2 = 0;
            if (!(((s32) M2C_FIELD(arg1, s32 *, 0xF00) >> 0x12) & 1)) {
                temp_3 = M2C_FIELD(arg1, void **, 0x4C);
                var_2 = 0;
                if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xD8)) == 0) && (arg2 != NULL)) {
                    if (*(M2C_FIELD(arg0, u8 *, 0x11) + (M2C_FIELD(arg1, u8 *, 0x11) * 3) + &D_00636278) == 0) {
                        goto block_6;
                    }
                    var_2 = 0;
                    if (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) M2C_FIELD(arg1, u32 *, 0x1178)) != 1) {
                        var_2 = 0;
                        if ((((u64) M2C_FIELD(arg1, u64 *, 0x1370) >> 0x2B) & 1) != 1) {
                            var_2 = 0;
                            if (M2C_FIELD(arg1, s32 *, 0x1E4) == 0) {
                                var_3 = 1;
                                if (!(M2C_FIELD(arg2, f32 *, 0x3DC) <= 800.0f)) {
                                    var_3 = 0;
                                }
                                var_2 = ((((M2C_FIELD(arg2, s32 *, 0xEC) ^ 8) == 0) ? 0 : var_3) == 0) ? 0 : 1;
                            }
                        }
                    }
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return var_2;
                }
            }
        }
        return var_2;
    }
block_6:
    return 0;
}

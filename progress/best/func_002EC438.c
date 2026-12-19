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

extern s32 D_0055F714;
extern void *D_0055F930;

s32 func_002EC438(void *arg0) {
    s32 var_2;
    u32 temp_6;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0) & 4) {
        return 0;
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xCC) != D_0055F714) {
        var_2 = 1;
        if ((((s32) M2C_FIELD(arg0, s32 *, 8) >> 0xE) & 1) && ((temp_4 = M2C_FIELD(arg0, void **, 0x18), (temp_4 == NULL)) || ((temp_6 = M2C_FIELD(D_0055F930, u32 *, 0x34), var_2 = 1, ((temp_6 < (u32) (D_0055F714 - M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1E4), void **, 0x1A0), s32 *, 0x3C))) != 0)) && (var_2 = 0, ((temp_6 < (u32) (D_0055F714 - M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1E8), void **, 0x1A0), s32 *, 0x3C))) == 0))))) {
            var_2 = 1;
        }
    }
    return var_2;
}

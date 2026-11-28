/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00129C10(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_002125E0();                            /* extern */

s32 func_00129968(void *arg0) {
    s32 temp_17;
    s32 var_2;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x1064);
    var_2 = 1;
    if (temp_17 != 0) {
        if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x33) & 0xFF & 1) {
            func_002125E0();
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1F4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1F8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1FC) = 0;
        temp_5 = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(temp_5, s32 *, 0x238) = (s32) (M2C_FIELD(temp_5, s32 *, 0x238) & 0xFFFDFFFF);
        func_00129C10(temp_17, temp_5, 0xFFFDFFFF);
        var_2 = 0;
    }
    return var_2;
}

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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00453878(s32, s32, s32, M2C_UNK);          /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610288;
extern M2C_UNK D_00610358;

s32 gs_http_00439980(void *arg0, s32 arg1) {
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 var_2;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_003543E8(&D_006100E8, 0x36C, &D_00610288);
    }
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC);
    if (temp_3 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) >= temp_3) {
            func_003543E8(&D_006100E8, 0x373, &D_00610358);
        }
loop_8:
        temp_2 = M2C_FIELD(arg0, void **, 0);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 4);
        temp_6 = M2C_FIELD(temp_2, s32 *, 0xC) - temp_3_2;
        temp_2_2 = func_00453878(arg1, M2C_FIELD(temp_2, s32 *, 8) + temp_3_2, (temp_6 > 0x8000) ? 0x8000 : temp_6, 0x8000);
        var_2 = 0;
        if (temp_2_2 != -1) {
            temp_2_3 = M2C_FIELD(arg0, s32 *, 4) + temp_2_2;
            M2C_FIELD(arg0, s32 *, 4) = temp_2_3;
            var_2 = 1;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC) != temp_2_3) {
                if (temp_2_2 == 0) {
                    var_2 = 2;
                } else {
                    goto loop_8;
                }
            }
        }
        return var_2;
    }
    return 1;
}

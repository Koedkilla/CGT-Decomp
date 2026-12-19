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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004C84D8(s32, M2C_UNK *);                  /* extern */
s32 func_004C8680(s32, M2C_UNK, M2C_UNK);           /* extern */
s64 func_004C8A90(s32);                             /* extern */
M2C_UNK func_004C8F78(s32);                         /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610120;
extern M2C_UNK D_00610210;

s32 gs_http_004392f8(void *arg0) {
    s32 temp_2;
    s32 temp_3;
    s32 var_2;
    s64 temp_2_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = -1;
    switch (temp_3) {                               /* irregular */
    case 1:
        temp_2 = func_004C84D8(M2C_FIELD(temp_4, s32 *, 8), &D_00610210);
        M2C_FIELD(arg0, s32 *, 8) = temp_2;
        if (temp_2 != 0) {
            var_2 = 0;
            if (func_004C8680(temp_2, 0, 2) == 0) {
                temp_2_2 = func_004C8A90(M2C_FIELD(arg0, s32 *, 8));
                M2C_FIELD(arg0, s64 *, 0x10) = temp_2_2;
                if (temp_2_2 != -1) {
                    func_004C8F78(M2C_FIELD(arg0, s32 *, 8));
                case 0:
                case 2:
                    var_2 = 1;
                    /* Duplicate return node #10. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_8;
            }
            return var_2;
        }
block_8:
        return 0;
    default:
        func_003543E8(&D_006100E8, 0x242, &D_00610120);
        goto block_8;
    }
}

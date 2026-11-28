/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
M2C_UNK func_004CC268(s8 *, s8 *);                  /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_00614188;

void gs_peer_0045b670(s8 **arg0, s8 **arg1) {
    s8 *temp_2;
    s8 *temp_2_2;

    temp_2 = *arg0;
    if (temp_2 != NULL) {
        if (*temp_2 != 0) {
            temp_2_2 = *arg1;
            if (temp_2_2 != NULL) {
                if (*temp_2_2 == 0) {
                    goto block_4;
                }
            } else {
                goto block_6;
            }
        } else {
            goto block_5;
        }
    } else {
block_4:
block_5:
block_6:
        func_003543E8(&D_00614138, 0x81, &D_00614188);
    }
    func_004CC268(*arg0, *arg1);
}

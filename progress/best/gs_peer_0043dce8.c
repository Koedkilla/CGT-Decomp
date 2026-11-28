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
s32 func_0044B0C8(s32);                             /* extern */
void **gs_darray_0044b0d0(s32, s32);                /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EE8;

void gs_peer_0043dce8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    void *temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0xFC, &D_00610EE8);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1798);
    if (temp_4 != 0) {
        var_16 = 0;
        temp_2 = func_0044B0C8(temp_4);
        if (temp_2 > 0) {
loop_4:
            temp_3 = *gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x1798), var_16);
            var_16 += 1;
            if ((u32) (M2C_FIELD(temp_3, s32 *, 4) - 1) < 2U) {
                var_2 = var_16 < temp_2;
                if (M2C_FIELD(temp_3, s32 *, 0x1C) == arg1) {
                    M2C_FIELD(temp_3, s32 *, 0x38) = 1;
                } else {
                    goto block_8;
                }
            } else {
                var_2 = var_16 < temp_2;
block_8:
                if (var_2 != 0) {
                    goto loop_4;
                }
            }
        }
    }
}

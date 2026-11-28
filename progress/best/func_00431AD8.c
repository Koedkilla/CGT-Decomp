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

s32 func_0042EB48(void **, s32, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_004305E0(s32, void *);                 /* extern */
s32 func_00431A08(void **, s32, s32);               /* extern */
s32 func_00432198(void **, M2C_UNK, M2C_UNK, void **, s32, u32, s32); /* extern */
M2C_UNK func_00432340(void **, void *);             /* extern */
s32 func_00433B40(void **, u32);                    /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
s32 gs_gp_0042d0b8(void **, s32);                   /* extern */
extern M2C_UNK D_0060EED8;

s32 func_00431AD8(void **arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    u32 sp0;
    s32 sp4;
    void *sp10;
    void *sp14;
    s32 var_16;
    s32 var_2;
    void *temp_2;

    sp14 = NULL;
    if (arg4 != 0) {
        if (((M2C_FIELD(*arg0, s32 *, 0x100) == 0) ? 0 : (arg2 == 1)) != 0) {
            if (func_00433B40(&sp10, arg4) != 0) {
                if (M2C_FIELD(sp10, s32 *, 0xC) != 0) {
                    temp_2 = func_004CA198(0x220);
                    if (temp_2 == NULL) {
                        func_004363A0(arg0, &D_0060EED8);
                        var_2 = 1;
                    } else {
                        func_004305E0(M2C_FIELD(sp10, s32 *, 0xC), temp_2);
                        M2C_FIELD(temp_2, s32 *, 4) = arg1;
                        M2C_FIELD(temp_2, s32 *, 0) = 0;
                        sp0 = arg4;
                        sp4 = arg5;
                        var_2 = func_00432198(arg0, 2, 0, &sp14, 1, arg4, arg5);
                        if (var_2 == 0) {
                            var_16 = M2C_FIELD(sp14, s32 *, 0x18);
                            var_2 = func_0042EB48(arg0, ((s64) sp4 << 0x20) | sp0, temp_2, sp14, 0);
                            if (var_2 == 0) {
                                func_00432340(arg0, sp14);
                                goto block_12;
                            }
                        }
                    }
                } else {
                    goto block_10;
                }
            } else {
                goto block_9;
            }
        } else {
            goto block_10;
        }
    } else {
block_9:
block_10:
        var_2 = func_00432198(arg0, 2, 0, &sp14, arg3, arg4, arg5);
        if (var_2 == 0) {
            var_16 = M2C_FIELD(sp14, s32 *, 0x18);
            var_2 = func_00431A08(arg0, arg1, var_16);
            if (var_2 == 0) {
block_12:
                if ((arg3 == 0) || (var_2 = gs_gp_0042d0b8(arg0, var_16), (var_2 == 0))) {
                    var_2 = 0;
                }
            }
        }
    }
    return var_2;
}

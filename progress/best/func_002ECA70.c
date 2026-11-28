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

M2C_UNK func_004BF728(M2C_UNK *, s32, s32, s32);    /* extern */
extern M2C_UNK D_008325A0;

void func_002ECA70(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK *var_4;
    u32 temp_5;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0xC) == 2)) {
        temp_5 = M2C_FIELD(arg1, u32 *, 0x1F4);
        if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
            if (temp_5 < (u32) M2C_FIELD(arg0, s16 *, 0x1D8)) {
                var_4 = M2C_FIELD(arg0, s32 *, 0x1F8) + (temp_5 << 6);
            } else {
                goto block_6;
            }
        } else {
block_6:
            var_4 = &D_008325A0;
        }
        func_004BF728(var_4, arg2, arg3, arg4);
        return;
    }
    func_004BF728(arg0 + 0x20, arg2, arg3, arg4);
}

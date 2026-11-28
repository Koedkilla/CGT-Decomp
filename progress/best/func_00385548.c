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

s32 func_00385740(u32);                             /* extern */
M2C_UNK func_004C5448(void *, s32);                 /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_00385548(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_3;
    u32 temp_4;
    u32 temp_5;
    void *temp_16;

    temp_5 = M2C_FIELD(arg0, u32 *, 0x6FB8);
    M2C_FIELD(arg0, u32 *, 0x6FB8) = (u32) (temp_5 + 1);
    temp_3 = func_00385740(temp_5);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x6FB8) >= 0x33U) {
        M2C_FIELD(arg0, u32 *, 0x6FB8) = 0x32U;
    }
    temp_4 = M2C_FIELD(arg0, u32 *, 0x6FB8);
    if (temp_4 == 0x32) {
        if (temp_3 == M2C_FIELD(arg0, s32 *, 0x6FBC)) {
            temp_2 = temp_3 + 1;
            M2C_FIELD(arg0, s32 *, 0x6FBC) = temp_2;
            if (temp_2 == temp_4) {
                M2C_FIELD(arg0, s32 *, 0x6FBC) = 0;
            }
        }
    }
    temp_16 = arg0 + (temp_3 * 0x23C);
    func_004C7374(temp_16, 0, 0x23C);
    M2C_FIELD(temp_16, s32 *, 0) = arg1;
    func_004C5448(temp_16 + 4, arg2);
    M2C_FIELD(temp_16, s32 *, 0x230) = arg4;
    M2C_FIELD(temp_16, s32 *, 0x234) = arg3;
}

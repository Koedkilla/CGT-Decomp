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

M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
extern M2C_UNK D_0060F218;

s32 func_00432198(void **arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_2_2;
    s32 temp_2_3;
    void *temp_16;
    void *temp_2;

    temp_16 = *arg0;
    temp_2 = func_004CA198(0x24);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 4) = arg2;
        M2C_FIELD(temp_2, s32 *, 8) = arg4;
        M2C_FIELD(temp_2, s32 *, 0) = arg1;
        M2C_FIELD(temp_2, s32 *, 0x14) = 0;
        if (arg1 == 0) {
            M2C_FIELD(temp_2, s32 *, 0x18) = 1;
        } else {
            temp_2_2 = M2C_FIELD(temp_16, s32 *, 0x228);
            M2C_FIELD(temp_2, s32 *, 0x18) = temp_2_2;
            temp_2_3 = temp_2_2 + 1;
            M2C_FIELD(temp_16, s32 *, 0x228) = temp_2_3;
            if (temp_2_3 < 2) {
                M2C_FIELD(temp_16, s32 *, 0x228) = 2;
            }
        }
        M2C_FIELD(temp_2, s32 *, 0xC) = arg5;
        M2C_FIELD(temp_2, s32 *, 0x10) = arg6;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_2, void **, 0x20) = (void *) M2C_FIELD(temp_16, void **, 0x440);
        M2C_FIELD(temp_16, void **, 0x440) = temp_2;
        *arg3 = temp_2;
        return 0;
    }
    func_004363A0(arg0, &D_0060F218);
    return 1;
}

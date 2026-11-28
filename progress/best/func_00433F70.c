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

M2C_UNK func_004363A0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
extern M2C_UNK D_0060F650;

s32 func_00433F70(s32 arg0, void **arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_004CA198(0x160);
    if (temp_2 != NULL) {
        func_004C7374(temp_2, 0, 0x160);
        M2C_FIELD(temp_2, s32 *, 0) = arg2;
        M2C_FIELD(temp_2, s32 *, 4) = -1;
        M2C_FIELD(temp_2, s32 *, 0x1C) = 0x1000;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        temp_2_2 = func_004CA198(0x1001);
        M2C_FIELD(temp_2, void **, 0x18) = temp_2_2;
        if (temp_2_2 != NULL) {
            *arg1 = temp_2;
            M2C_FIELD(temp_2, s32 *, 0x158) = 0;
            M2C_FIELD(temp_2, s32 *, 0x15C) = 0;
            return 0;
        }
    }
    func_004363A0(arg0, &D_0060F650);
    return 1;
}

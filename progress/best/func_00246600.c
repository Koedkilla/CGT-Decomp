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

M2C_UNK func_00244770(void *);                      /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003D87C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D8818(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D8860(void *, M2C_UNK);             /* extern */
extern void *D_005627C8;

s32 func_00246600(void *arg0, s32 arg1) {
    void *temp_16;

    switch (arg1) {                                 /* irregular */
    case 0x1D:
        func_003D8860(arg0, 5);
        temp_16 = arg0 + 0x40;
        func_003D8818(arg0, 0);
        func_003D87C0(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x78) = func_003C1C00(temp_16, 0x12C90322);
        M2C_FIELD(arg0, s32 *, 0x7C) = func_003C1C00(temp_16, 0x664A6EC6);
        M2C_FIELD(arg0, s32 *, 0x80) = func_003C1C00(temp_16, 0x6F40ED28);
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        break;
    case 0x1F5:
        if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB8);
        }
        func_00244770(arg0);
        break;
    default:
    case 0x1F7:
        func_00244770(arg0);
        break;
    }
    return 0;
}

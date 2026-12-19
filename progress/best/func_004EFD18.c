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

M2C_UNK func_004EC230(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_004EC288(void *, M2C_UNK *, s32);      /* extern */
s32 func_004EE4E8(void *);                          /* extern */
s32 func_004EE948(void *, M2C_UNK);                 /* extern */
s32 func_004EEA30(void *, M2C_UNK);                 /* extern */
M2C_UNK func_004F0CC0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004F0E20(void *, M2C_UNK *);           /* extern */
M2C_UNK func_004F0E28();                            /* extern */
extern M2C_UNK D_0061B4D8;
extern M2C_UNK D_0061B500;

s32 func_004EFD18(void *arg0, s32 *arg2, s32 *arg3, void *arg4) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    func_004F0E28();
loop_2:
    if ((func_004EEA30(arg0, 0x18) != 1) && (M2C_FIELD(arg0, s32 *, 0x878) == 0)) {
        func_004F0CC0(arg0, 8);
        goto loop_2;
    }
    temp_2 = func_004EEA30(arg0, 0x20);
    if ((u32) (temp_2 - 0x101) >= 0xAFU) {
        func_004EC288(arg0, &D_0061B4D8, temp_2);
        return 2;
    }
    func_004F0E20(arg0, &D_0061B4D8);
    M2C_FIELD(arg0, s32 *, 0x1C4) = func_004EE948(arg0, 5);
    if (func_004EE948(arg0, 1) != 0) {
        func_004EE948(arg0, 1);
        func_004F0CC0(arg0, 7);
loop_10:
        if (func_004EE948(arg0, 1) != 0) {
            func_004F0CC0(arg0, 8);
            goto loop_10;
        }
    }
    temp_2_2 = func_004EE4E8(arg0);
    *arg3 = temp_2_2;
    if (M2C_FIELD(arg0, s32 *, 0x12C) != 0) {
        func_004EC230(arg0, &D_0061B500, temp_2_2);
        return 1;
    }
    *arg2 = ((((temp_2 & 0xFF) - 1) * M2C_FIELD(arg0, s32 *, 0x13C)) + temp_2_2) - 1;
    *arg3 = 1;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 1;
    M2C_FIELD(arg4, s32 *, 8) = 0;
    M2C_FIELD(arg4, s32 *, 0x14) = 0;
    M2C_FIELD(arg4, s32 *, 0x10) = 0;
    M2C_FIELD(arg4, s32 *, 4) = 0;
    M2C_FIELD(arg4, s32 *, 0) = 0;
    M2C_FIELD(arg4, s32 *, 0x1C) = 0;
    M2C_FIELD(arg4, s32 *, 0x18) = 0;
    M2C_FIELD(arg4, s32 *, 0xC) = 0;
    return 0;
}

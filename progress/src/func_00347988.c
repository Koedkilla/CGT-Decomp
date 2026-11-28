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

s32 func_00347B28(s32);                             /* extern */
M2C_UNK func_00347B58(s32, M2C_UNK);                /* extern */
M2C_UNK func_00347C08(s32, void *);                 /* extern */
s32 func_004BD858(M2C_UNK);                         /* extern */
extern void *D_0055F950;

void func_00347988(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_4 != 0) {
        func_00347B58(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_2 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 8);
    } else {
        temp_2_2 = func_00347B28(func_004BD858(0x230));
        M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
        func_00347C08(temp_2_2, arg1 + 0x4C);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    temp_3 = M2C_FIELD(arg1, void **, 0x2C);
    M2C_FIELD(arg0, void **, 0x18) = temp_3;
    M2C_FIELD(arg0, void **, 0x1C) = (void *) M2C_FIELD(arg1, void **, 0x30);
    M2C_FIELD(arg0, void **, 0x24) = (void *) M2C_FIELD(arg1, void **, 0x34);
    M2C_FIELD(arg0, void **, 0x20) = (void *) M2C_FIELD(arg1, void **, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void **, 8) = arg0;
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_2_3 != NULL) {
        M2C_FIELD(temp_2_3, void **, 8) = arg0;
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_2_4 != NULL) {
        M2C_FIELD(temp_2_4, void **, 8) = arg0;
    }
    temp_2_5 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_2_5 != NULL) {
        M2C_FIELD(temp_2_5, void **, 8) = arg0;
    }
    if (D_0055F950 != NULL) {
        M2C_FIELD(D_0055F950, void **, 8) = arg0;
    }
}

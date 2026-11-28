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

M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32, u8); /* extern */
M2C_UNK func_005081E8(void *, s32);                 /* extern */
M2C_UNK func_00508398(void *, s32, void *);         /* extern */
M2C_UNK func_00508608(void *, s32);                 /* extern */
M2C_UNK func_00508678(void *, s32);                 /* extern */
M2C_UNK func_00508888(void *, s32);                 /* extern */
M2C_UNK func_00508A90(void *, s32, u16, s32);       /* extern */
M2C_UNK func_00508EB8(void *, s32);                 /* extern */
s32 func_00509110(void *, void *, s32);             /* extern */
M2C_UNK func_00509858(void *, s32, void *, void *, void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0050AA30(void *, s32, s32, s32, s32);  /* extern */
M2C_UNK func_0050AF88(void *, s32, s32, s32, u16);  /* extern */
M2C_UNK func_0050B2D0(void *, s32, void *);         /* extern */
M2C_UNK func_0050B7F8(void *, s32, s32, s32);       /* extern */
M2C_UNK func_00510080(void *, s32);                 /* extern */
M2C_UNK func_005100C8(void *, s32);                 /* extern */
M2C_UNK func_00510118(void *, s32);                 /* extern */
M2C_UNK func_00510190(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_005104D8(void *, s32);                 /* extern */
extern M2C_UNK D_0061FAD0;

void func_00507DF0(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK (*temp_2)(void *, void *, s32);
    s32 temp_3;
    s8 temp_3_2;
    u8 temp_2_2;
    u8 temp_2_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x18C) == 0) {
        func_004C9058(&sp20, &D_0061FAD0, M2C_FIELD(arg0, s32 *, 0x184), M2C_FIELD(arg0, u8 *, 0x1C4));
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x1000) {
        if (M2C_FIELD(arg0, u8 *, 0x1A8) != 3) {
            temp_4 = arg0 + 0x1A0;
            if (M2C_FIELD(arg0, u16 *, 0x1BA) != 0) {
                func_0050B2D0(temp_4, M2C_FIELD(arg0, s32 *, 0x18C) + 1, arg0 + 0x22C);
            } else {
                func_0050B2D0(temp_4, M2C_FIELD(arg0, s32 *, 0x18C) + 1, NULL);
            }
        } else {
            func_0050AF88(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, M2C_FIELD(arg0, s32 *, 0x1B4), M2C_FIELD(arg0, s32 *, 0x228), M2C_FIELD(arg0, u16 *, 0x1BA));
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x40000) {
        func_00510190(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, 0x80);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x110) & 0x600000) && (func_00509110(arg0, arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x2B4) = 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x110) & 0x4000) && !(M2C_FIELD(arg0, s32 *, 0x10C) & 0x20000)) {
        func_00508EB8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x110) & 0x80) && ((M2C_FIELD(arg0, u16 *, 0x1BA) != 0) || (M2C_FIELD(arg0, u8 *, 0x1C6) & 4))) {
        func_00509858(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, arg0 + 0x22C, arg0 + 0x1D8, arg0 + 0x1E2, M2C_FIELD(arg0, s32 *, 0x204), M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, s32 *, 0x20C), M2C_FIELD(arg0, s32 *, 0x210), M2C_FIELD(arg0, s32 *, 0x214), M2C_FIELD(arg0, s32 *, 0x218), M2C_FIELD(arg0, s32 *, 0x1F8));
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x110);
    if ((temp_3 & 0x2000) && (!(temp_3 & 0x80) || ((M2C_FIELD(arg0, u16 *, 0x1BA) == 0) && !(M2C_FIELD(arg0, u8 *, 0x1C6) & 4))) && (M2C_FIELD(arg0, u8 *, 0x1C6) != 3)) {
        func_0050AA30(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, M2C_FIELD(arg0, s32 *, 0x204), M2C_FIELD(arg0, s32 *, 0x210), M2C_FIELD(arg0, s32 *, 0x1F8));
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x400) {
        func_00508608(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x40) {
        func_0050B7F8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, M2C_FIELD(arg0, s32 *, 0x28C), M2C_FIELD(arg0, s32 *, 0x290));
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x20) {
        func_00510080(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 8) {
        func_00508398(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, arg0 + 0x221);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 4) {
        func_005081E8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 1) {
        func_005104D8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x10000) {
        func_00510118(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x110) & 0x4000) && (M2C_FIELD(arg0, s32 *, 0x10C) & 0x20000)) {
        func_00508EB8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x8000) {
        func_00508A90(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1, M2C_FIELD(arg0, u16 *, 0x1CE), M2C_FIELD(arg0, s32 *, 0x10C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x80000) {
        func_00508888(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x20000) {
        func_00508678(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x10) {
        func_005100C8(arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x100000) {
        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, s32), 0xF8);
        if (temp_2 != NULL) {
            temp_2(arg0, arg0 + 0x1A0, M2C_FIELD(arg0, s32 *, 0x18C) + 1);
        }
        temp_2_2 = M2C_FIELD(arg0, u8 *, 0x104);
        if (temp_2_2 != 0) {
            M2C_FIELD(arg0, u8 *, 0x1A9) = temp_2_2;
        }
        temp_2_3 = M2C_FIELD(arg0, u8 *, 0x105);
        if (temp_2_3 != 0) {
            M2C_FIELD(arg0, u8 *, 0x1AA) = temp_2_3;
        }
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x1A9) * M2C_FIELD(arg0, u8 *, 0x1AA);
        M2C_FIELD(arg0, s8 *, 0x1AB) = temp_3_2;
        M2C_FIELD(arg0, u32 *, 0x1A4) = (u32) ((u32) ((M2C_FIELD(arg0, s32 *, 0x1A0) * (temp_3_2 & 0xFF)) + 7) >> 3);
    }
}
